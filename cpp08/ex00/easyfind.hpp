#ifndef EASYFIND_HPP
#define EASYFIND_HPP

# include <iostream>
# include <algorithm>

// T is a container of integers, second is an integer
// find the first occurence of second parameter
template <typename T>
void easyfind(const T &container, int number)
{
    // use const because the parameter is const, cannot modify
    // find returns last iterator if not found, else return first if found
    typename T::const_iterator it= std::find(container.begin(), container.end(), number);
    if (it != container.end())
        std::cout << "Number exists" << std::endl;
    else
        std::cerr << "Error: Number not found" << std::endl;
}

#endif
