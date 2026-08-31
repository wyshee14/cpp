# include "easyfind.hpp"
# include <vector>
# include <deque>
# include <list>

int main()
{
    std::vector<int> vect;
    vect.push_back(5);
    vect.push_back(4);
    vect.push_back(3);
    vect.push_back(2);
    vect.push_back(1);
    ::easyfind(vect,3);
    ::easyfind(vect,9);

    std::deque<int> d;
    d.push_back(1);
    d.push_back(2);
    d.push_back(3);
    ::easyfind(vect,3);
    ::easyfind(vect,9);

    std::list<int> l;
    d.push_back(1);
    d.push_back(2);
    d.push_back(3);
    ::easyfind(vect,3);
    ::easyfind(vect,9);

    return 0;
}