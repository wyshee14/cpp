#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>

template <typename T>
class Span
{
    private:
        T *_container;
        unsigned int _size;

    public:
        Span(unsigned int N);
        Span(const Span &copy);
        Span &operator=(const Span &other);
        ~Span();
        void addNumber( int number );
        unsigned int shortestSpan();
        unsigned int longestSpan();
};

#endif
