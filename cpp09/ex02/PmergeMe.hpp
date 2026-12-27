#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>
#include <deque>
#include <iostream>
#include <string>
#include <cstdlib>		//strtol()
#include <climits>
#include <algorithm>

template <typename Container>
class PmergeMe
{
	private:
		Container _container;

	public:
		PmergeMe(int ac, char **av) 
		{
			for (int i = 1; i < ac; i++)
			{
				std::string str(av[i]);
				for (size_t j = 0; j < str.size(); j++)
				{
					if (!std::isdigit(static_cast<unsigned char>(str[j])))
					{
						throw std::invalid_argument("Argument is not a number");
					}
				}
				char *end;
				long n = std::strtol(av[i], &end, 10);
				if (n < 1 || n > INT_MAX)	// 0 is not a positive number
				{
					throw std::invalid_argument("Not a valid positive integer");
				}
				int number = static_cast<int>(n);
				if (std::find(_container.begin(), _container.end(), number) != _container.end())
					throw std::invalid_argument("Duplicate number");
				_container.push_back(number);
			}
		};
		PmergeMe(const PmergeMe &copy)
		{
			*this = copy;
		};
		PmergeMe &operator=(const PmergeMe &other)
		{
			if (this != &other)
			{
				this->_container = other._container;
			}
			return *this;
		};
		~PmergeMe() {};

		void printContainer(const Container &c)
		{
			typedef typename Container::const_iterator Iterator;
			for(Iterator it = c.begin(); it != c.end(); it++)
				std::cout << *it << " ";
			std::cout << std::endl;
		};

		void sortNumbers()
		{
			std::cout << "Before: " ;
			printContainer(_container);

			fordJohnsonSort(_container);

			std::cout << "After: " ;
			printContainer(_container);
		}

		void fordJohnsonSort(Container &c)
		{
			//1. resursively divide the numbers into pair + sort the big elements
			//2. main chain and pend list
			//3. binary insert pend into main using jacobstal number
			if (c.size() < 2)
				return ;

			Container big;
			Container small;
			int straggler = 0;
			bool hasStraggler = (c.size() % 2 != 0);
			if (hasStraggler)
				straggler = c[c.size() - 1];
			// divide the numbers into pairs and sort each pair
			for(size_t i = 0; i + 1 < c.size(); i += 2)
			{
				big.push_back(std::max(c[i], c[i + 1]));
				small.push_back(std::min(c[i], c[i + 1]));
			}

			std::cout << "big: ";
			printContainer(big);
			std::cout << "small: ";
			printContainer(small);
			std::cout << "straggler: " << straggler << std::endl;

			// recursion of the big until the size is 1
			Container sortedBig = big;
			fordJohnsonSort(sortedBig);

			// find back the partners
			Container partners;
			for(size_t i = 0; i < sortedBig.size(); i++)
			{
				for (size_t j = 0; j < big.size(); j++)
				{
					if (sortedBig [i] == big[j])
					{
						partners.push_back(small[j]);
						break ;
					}
				}
			}
			std::cout << "sortedbig: ";
			printContainer(sortedBig);
			std::cout << "partner: ";
			printContainer(partners);

			// main chain, push the small[0]
			Container mainChain;
			mainChain.push_back(partners[0]);
			for (size_t i = 0; i < sortedBig.size(); i++)
			{
				mainChain.push_back(sortedBig[i]);
			}

			size_t m = partners.size() + (hasStraggler ? 1 : 0);

			size_t prev = 1;	// b1 already in the chain
			for (size_t k = 3; prev < m; k++)	// jacobsthal starts at group 3
			{
				size_t cur = std::min(jacobsthal(k), m);		//end of the current group
				for (size_t idx = cur; idx > prev; idx--)
				{
					int value;
					typename Container::iterator limit;
					if (hasStraggler && idx == m)
					{
						value = straggler;
						limit = mainChain.end();
					}
					else
					{
						value = partners[idx - 1];
						limit = std::find(mainChain.begin(), mainChain.end(), sortedBig[idx - 1]);
					}
					typename Container::iterator pos = std::lower_bound(mainChain.begin(), limit, value);
					mainChain.insert(pos, value);
					prev = cur;		// move to next jacobstal group
				}
			}
			c = mainChain;
		};
		size_t jacobsthal(size_t k)
		{
			size_t a = 0; 
			size_t b = 1;
			for (size_t i = 0; i < k; i++)
			{
				size_t t = b + 2 * a;
				a = b;
				b = t;
			}
			return a;
		}
};

#endif
