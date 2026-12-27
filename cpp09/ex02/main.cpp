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
		PmergeMe<std::vector<int> > vectorSorter(ac, av);
		vectorSorter.sortNumbers();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	return 0;
}