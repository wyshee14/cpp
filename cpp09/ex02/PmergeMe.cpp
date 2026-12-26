#include "PmergeMe.hpp"
#include <iostream>

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &copy)
{
    *this = copy;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        this->_container1 = other._container1;
        this->_container2 = other._container2;
    }
    return *this;
}

PmergeMe::~PmergeMe() {}

void PmergeMe::addNumbers(long n)
{
    _container1.push_back(static_cast<int>(n));
    _container2.push_back(static_cast<int>(n));
}

void PmergeMe::printContainers()
{
    std::cout << "----Vector----" << std::endl;
    for(std::vector<int>::iterator it = _container1.begin(); it != _container1.end(); it++)
		std::cout << *it << std::endl;
    
    std::cout << "----Deque----" << std::endl;
    for(std::deque<int>::iterator it = _container2.begin(); it != _container2.end(); it++)
		std::cout << *it << std::endl;
}