#include "BitcoinExchange.hpp"
#include <fstream>
#include <stdlib.h>
#include <string>
#include <sstream>

void BitcoinExchange::openFile( const std::string &filename , bool isDatabase)
{
	std::ifstream myFile(filename.c_str());
	std::string line;
	if (myFile.is_open())
	{
		// skip the header 
		std::getline(myFile, line);
		while(getline(myFile, line))
		{
			if (isDatabase)
				loadRates(line);
			else
				processInput(line);
		}
		myFile.close();
	}
	else
		std::cerr << "Unable to open file" << std::endl;
}

void BitcoinExchange::processInput(const std::string &line)
{
	size_t found = line.find('|');
	if (found != std::string::npos)
	{
		std::string date = line.substr(0, found);
		date = trimWhiteSpace(date);
		if (!validateDate(date))
		{
			std::cout << "Error: Invalid Date Format YYYY-MM-DD" << std::endl;
			return ;
		}

		std::string value = line.substr(found + 1, std::string::npos);
		value = trimWhiteSpace(value);
		// convert string to double
		std::stringstream ss(value);
		double number;
		ss >> number;
		if (!validateNumber(number))
			return ;
		
		exchange(date, number);
	}
	else
		std::cout << "Error: bad input =>" << line << std::endl;
}

// lower_bound() returns (key >= date)
// uppper_bound() returns (key > date)
// hence upper bound is more direct
// not exist in db, use the clostest date, use lower date
void BitcoinExchange::exchange(const std::string &date, double number)
{
	std::map<std::string, double>::const_iterator it = _exchangeRate.upper_bound(date);
	// No database rate exists on or before this date
	if (it == _exchangeRate.begin())
	{
		std::cout << "Error: no rate exists on or before the date" << std::endl;
		return ;
	}
	// decrement the iterator to get the lowest date
	// map::end will be return if no match is found
	--it;
	double result = number * it->second;
	std::cout << date << " => " << number << " = " << result << std::endl;
}

std::string BitcoinExchange::trimWhiteSpace(const std::string &line)
{
	const char *ws = " \t\n\r\f\v";
	size_t start = line.find_first_not_of(ws);
	// return if the line is all whitespace
	if (start == std::string::npos)
		return "";
	size_t end = line.find_last_not_of(ws);
	return line.substr(start, end - start + 1);
}

bool BitcoinExchange::validateDate(const std::string &date)
{
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		return false;
	for(size_t i = 0; i < date.size(); i++)
	{
		if (i != 4 && i != 7 && !isdigit(date[i]))
			return false;
	}
	int year = atoi(date.substr(0,4).c_str());
	int month = atoi(date.substr(5,2).c_str());
	int day = atoi(date.substr(8,2).c_str());

	if (month < 1 || month > 12)
	{
		return false;
	}
	
	int daysInMonth[] = {31,28,31,30,31,30,31,31,30,31,30,31};
	bool isLeapYear = (year%4 == 0 && year%100 != 0) || (year % 400 == 0);
	if (isLeapYear)
		daysInMonth[1] = 29;
	return day >= 1 && day <= daysInMonth[month - 1]; 
}

bool BitcoinExchange::validateNumber(double number)
{
	if (number < 0)
	{
		std::cout << "Error: not a positive number." << std::endl;
		return false;
	}
	else if (number > 1000)
	{
		std::cout << "Error: too large a number." << std::endl; 
		return false;
	}
	return true;
}

void BitcoinExchange::loadRates(const std::string &line)
{
	size_t found = line.find(',');
	if (found != std::string::npos)
	{
		std::string date = line.substr(0, found);
		std::string value = line.substr(found + 1, std::string::npos);
		std::stringstream ss(value);
		double rate;
		ss >> rate;
		_exchangeRate.insert(std::pair<std::string, double>(date, rate));
	}
}

void printMap(std::map<std::string, double> maps)
{
	for(std::map<std::string, double>::iterator it = maps.begin(); it != maps.end(); it++)
		std::cout << "key: " << it->first << ", " << "value: " << it->second << std::endl;
}

BitcoinExchange::BitcoinExchange(const std::string &database) 
{
	openFile(database, true);
	// printMap(_exchangeRate);
}

BitcoinExchange::BitcoinExchange( const BitcoinExchange &copy) 
{
	*this = copy;
}

BitcoinExchange &BitcoinExchange::operator=( const BitcoinExchange &other) 
{
	if(this != &other)
	{
		this->_exchangeRate = other._exchangeRate;
	}
	return *this;
}

BitcoinExchange::~BitcoinExchange() {}

