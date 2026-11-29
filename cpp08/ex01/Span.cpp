# include "Span.hpp"
# include <iostream>
# include <algorithm>  //std::find, std::distance

Span::Span(unsigned int N) : _size(N) 
{
    // std::cout << "Span Default Constructor called" << std::endl;
}

Span::Span(const Span &copy)
{
    // std::cout << "Span Copy Constructor called" << std::endl;
    *this = copy;
}

Span &Span::operator=(const Span &other)
{
    // std::cout << "Span operator overloading Constructor called" << std::endl;
    if (this != &other)
    {
        this->_container = other._container;
        this->_size = other._size;
    }
    return (*this);
}

Span::~Span()
{
    // std::cout << "Span Destructor called" << std::endl;
}

void Span::addNumber( const int number )
{
    if (_container.size() >= _size)
        throw std::length_error("Span is full");

    // find returns last element if no element match
    if (std::find(_container.begin(), _container.end(), number) != _container.end())
        throw std::invalid_argument("Duplicate number");

    _container.push_back(number);
}

void Span::addMultipleNumbers(std::vector<int>::const_iterator begin, std::vector<int>::const_iterator end)
{

    // sts::distance count the distance between iterators
    const std::vector<int>::size_type count = static_cast<std::vector<int>::size_type>(std::distance(begin, end));
    if (_container.size() > _size || count > _size - _container.size())
        throw std::length_error("Span is full");
    _container.insert(_container.end(), begin, end);
}

void Span::printSpan()
{
    std::cout << "Span: ";
    for (unsigned int i = 0; i < _container.size(); i++)
    {
        std::cout << _container[i] << ", ";
    }
    std::cout << std::endl;
}

unsigned int Span::longestSpan()
{
    if (_container.size() < 2)
        throw std::runtime_error("Not enough number to find a span");
    // look for the smallest number and largest number
    std::sort(_container.begin(),_container.end());
    std::vector<int>::iterator first = _container.begin();
    int last = _container.back();
    unsigned int longest = static_cast<unsigned int>(last - *first);
    return longest;
}

unsigned int Span::shortestSpan()
{
    if (_container.size() < 2)
        throw std::runtime_error("Not enough number to find a span");
    std::sort(_container.begin(),_container.end());
    unsigned int shortest = static_cast<unsigned int>(_container[1]) - static_cast<unsigned int>(_container[0]);
    for (unsigned int i = 2; i < _size; i++)
    {
        unsigned int span = static_cast<unsigned int>(_container[i]) - static_cast<unsigned int>(_container[i - 1]);
        if (span < shortest)
            shortest = span;
    }
    return shortest;
}
