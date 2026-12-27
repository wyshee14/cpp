#include "PmergeMe.hpp"
#include <iostream>

int main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cerr << "./Usage: <program> n1 n2 n3 ..." << std::endl;
		return 1;
	}

	try
	{
		// Vector
		PmergeMe<std::vector<int> > vectorSorter(ac, av);

		std::cout << "Before: " ;
		vectorSorter.printContainer(vectorSorter.getContainer());

		vectorSorter.sortNumbers();

		std::cout << "After: " ;
		vectorSorter.printContainer(vectorSorter.getContainer());

		std::cout << std::fixed << std::setprecision(6);
		std::cout << "Time to process a range of " << (ac - 1) << " elements with std::vector : " << vectorSorter.getTimeUsed() << " us" << std::endl;
	
		// Deque
		PmergeMe<std::deque<int> > dequeSorter(ac, av);
		dequeSorter.sortNumbers();
		std::cout << "Time to process a range of " << (ac - 1) << " elements with std::deque : " << dequeSorter.getTimeUsed() << " us" << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	
	return 0;
}