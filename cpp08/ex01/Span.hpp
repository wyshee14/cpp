#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>

class Span
{
    private:
        std::vector<int> _container;
        unsigned int _size;

    public:
        Span(unsigned int N);
        Span(const Span &copy);
        Span &operator=(const Span &other);
        ~Span();
        void addNumber( const int number );
        void addMultipleNumbers(std::vector<int>::const_iterator begin, std::vector<int>::const_iterator end);
        unsigned int shortestSpan();
        unsigned int longestSpan();
        void printSpan();
};

#endif
