#include "Span.hpp"
#include <iostream>

int main()
{
    try
    {
        std::cout << "Positive Tests: " << std::endl;
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        sp.printSpan();
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
    }
     catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test adding multiple numbers" << std::endl;
        Span sp2 = Span(10);
        std::vector<int> numbers;
        numbers.push_back(10);
        numbers.push_back(20);
        numbers.push_back(30);
        numbers.push_back(40);
        sp2.addMultipleNumbers(numbers.begin(), numbers.end());
        sp2.printSpan();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test adding numbers more than the maximum size: ";
        Span sp3 = Span(3);
        sp3.addNumber(1);
        sp3.addNumber(2);
        sp3.addNumber(3);
        sp3.addNumber(4);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test adding duplicate numbers in container: ";
        Span sp4 = Span(3);
        sp4.addNumber(1);
        sp4.addNumber(2);
        sp4.addNumber(1);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test adding multiple numbers larger than container size: ";
        Span sp5 = Span(3);
        std::vector<int> numbers;
        numbers.push_back(10);
        numbers.push_back(20);
        numbers.push_back(30);
        numbers.push_back(40);
        sp5.addMultipleNumbers(numbers.begin(), numbers.end());
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test for shortest/longest span below size 2: " << std::endl;
        Span sp = Span(5);
        sp.addNumber(6);
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
    }
     catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        std::cout << "Test with at least 10,000 numbers: " << std::endl;
        Span sp = Span(10000);
        std::vector<int> largeNumbers;
        for (int i = 0; i < 10000; ++i)
            largeNumbers.push_back(i);

        sp.addMultipleNumbers(largeNumbers.begin(), largeNumbers.end());
        std::cout << "Shortest span (expected 1): "
                  << sp.shortestSpan() << std::endl;
        std::cout << "Longest span (expected 9999): "
                  << sp.longestSpan() << std::endl;
    }
     catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return 0;
}