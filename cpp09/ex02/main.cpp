#include "PmergeMe.hpp"
#include <iostream>
#include <string>
#include <cstdlib>		//strtol()
#include <climits>

int main(int ac, char **av)
{
	if (ac < 2)
	{
		std::cerr << "./Usage: <program> n1 n2 n3 ..." << std::endl;
		return 1;
	}

	PmergeMe pmerge;

	for (int i = 1; i < ac; i++)
	{
		std::string str(av[i]);
		for (size_t j = 0; j < str.size(); j++)
		{
			if (!std::isdigit(static_cast<unsigned char>(str[j])))
			{
				std::cerr << "Not a valid positive integer" << std::endl;
				return 1;
			}
		}
		char *end;
		long n = std::strtol(av[i], &end, 10);
		if (n < 1 || n > INT_MAX)
		{
			std::cerr << n <<  ": Not a valid positive integer" << std::endl;
			return 1;
		}
		pmerge.addNumbers(n);
	}
	pmerge.printContainers();
}