#ifndef RPN_HPP
# define RPN_HPP

#include <stack>
#include <iostream>

class RPN
{
    private:
        std::stack<int> _exstack;
        int _add(int n1, int n2); 
        int _minus(int n1, int n2);
        int _multiply(int n1, int n2);
        int _divide(int n1, int n2);

    public:
        RPN();
        RPN(const RPN &copy);
        RPN &operator=(const RPN &other);
        ~RPN();
        void operation(char optr);
        const std::stack<int> getExpression() const;
        int calculate(const std::string &expression);

};

#endif
