#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>
#include <deque>

class PmergeMe
{
	private:
		std::vector<int> _container1;
		std::deque<int> _container2;

	public:
		PmergeMe();
		PmergeMe(const PmergeMe &copy);
		PmergeMe &operator=(const PmergeMe &other);
		~PmergeMe();
		void addNumbers(long n);
		void printContainers();
};

#endif
