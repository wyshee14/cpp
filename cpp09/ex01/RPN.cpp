#include "RPN.hpp"
#include <sstream>
#include <string>
#include <fstream>
#include <stdexcept>
#include <stdlib.h>

RPN::RPN() 
{}

RPN::RPN( const RPN &copy) 
{
	*this = copy;
}

RPN &RPN::operator=( const RPN &other ) 
{
	if(this != &other)
	{
		this->_exstack = other._exstack;
	}
	return *this;
}

RPN::~RPN() {}

const std::stack<int> RPN::getExpression() const
{
    return _exstack;
}

void RPN::operation( char optr )
{
    if (_exstack.size() < 2)
        throw std::runtime_error("Error: Not enough numbers to perform operations");

    int a = _exstack.top();
    _exstack.pop();
    int b = _exstack.top();
    _exstack.pop();

    typedef int (RPN::*f_ptr)(int, int);
    f_ptr ops[4] = {&RPN::_add, &RPN::_minus, &RPN::_multiply, &RPN::_divide};
    char operators[4] = {'+', '-', '*', '/'};
    for (int i = 0; i < 4; i++)
    {
        if (optr == operators[i])
        {
            _exstack.push((this->*ops[i])(b, a));
            return ;
        }
    }
}

int RPN::_add(int n1, int n2) 
{
    return n1 + n2;
}

int RPN::_minus(int n1, int n2) 
{
    return n1 - n2;
}

int RPN::_multiply(int n1, int n2) 
{
    return n1 * n2;
}

int RPN::_divide(int n1, int n2) 
{
    if (n2 == 0)
        throw std::runtime_error("Error: division by zero");
    return n1 / n2;
}

int RPN::calculate( const std::string &expression )
{
    bool previousIsDigit = false;
    for(size_t i = 0; i < expression.size(); i++)
    {
        if (std::isspace(expression[i]))
        {
            previousIsDigit = false;
            continue ;
        }
        if (isdigit(expression[i]) && !previousIsDigit)
        {
            previousIsDigit = true;
            _exstack.push(expression[i] - '0');
        }
        else if (expression[i] == '+' || expression[i] == '-' || expression[i] == '*' || expression[i] == '/')
        {
            previousIsDigit = false;
            operation(expression[i]);
        }
        else
            throw std::invalid_argument("Error: argument must be value below 10 or operators +-*/");
    }
    if (_exstack.size() != 1)
        throw std::runtime_error("Error: Incomplete operation");
    return _exstack.top();
}
