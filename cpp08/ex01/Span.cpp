# include "Span.hpp"

Span::Span(unsigned int N) : 
{}

Span(const Span &copy);
Span &operator=(const Span &other);
~Span();
void addNumber( int number );
unsigned int shortestSpan();
unsigned int longestSpan();
