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
		this->_container = other._container;
	}
	return *this;
}

PmergeMe::~PmergeMe() {}

void PmergeMe::addNumbers(long n)
{
	_container.push_back(static_cast<int>(n));
}

void PmergeMe::printContainers()
{
	for(Container::iterator it = _container.begin(); it != _container.end(); it++)
		std::cout << *it << std::endl;
}

void PmergeMe::fordJohnsonSort(Container &n)
{
	//1. resursively divide the numbers into pair + sort the big elements
	//2. main chain and pend list
	//3. binary insert pend into main using jacobstal number
	if (n.size() <= 1)
		return ;
	Cont a;
	Cont b;
	Cont straggler;
	if (n.size() % 2 != 0)
	{
		straggler.push_back(n[n.size() - 1]);
	}
}