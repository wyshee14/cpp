#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <map>
# include <iostream>

class BitcoinExchange
{
    private:
        std::map<std::string, double> _exchangeRate;

    public:
        BitcoinExchange(const std::string &database);     
        BitcoinExchange( const BitcoinExchange &copy);
        BitcoinExchange &operator=( const BitcoinExchange &other);
        ~BitcoinExchange();
        void openFile(const std::string &input, bool isDatabase);
        void loadRates(const std::string &line);
        void processInput(const std::string &line);
        bool validateDate(const std::string &date);
        bool validateNumber(double number);
        std::string trimWhiteSpace(const std::string &line);
        void exchange(const std::string &date, double number);
 
};

#endif
