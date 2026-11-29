#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << "top:" << mstack.top() << std::endl;
    mstack.pop();
    std::cout << "size: " << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    //[...]
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    *it = 42;
    std::cout << "iterator: " << std::endl;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    
    // const cannot be modified, compiler throws error, cannot be compile
    // MutantStack<int>::const_iterator cit = mstack.begin();
    // *cit = 24;

    MutantStack<int>::reverse_iterator reverse_it = mstack.rbegin();
    MutantStack<int>::reverse_iterator reverse_ite = mstack.rend();
    std::cout << "reverse iterator: " << std::endl;
    while (reverse_it != reverse_ite)
    {
        std::cout << *reverse_it << std::endl;
        ++reverse_it;
    }

    // const cannot be modified, compiler throws error, cannot be compile
    // MutantStack<int>::const_reverse_iterator rcit = mstack.rbegin();
    // *rcit = 24;

    std::cout << "Test with list (should be same with output above): " << std::endl;
    std::list<int> lst;
    lst.push_back(5);
    lst.push_back(17);
    std::cout << "top:" << lst.back() << std::endl;
    lst.pop_back();
    std::cout << "size: " << lst.size() << std::endl;
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);
    for(std::list<int>::iterator it = lst.begin(); it != lst.end(); it++)
    {
        std::cout << *it << std::endl;
    }

    return 0;
}
