NAME = PmergeMe

CC = c++

CFLAGS = -Wall -Wextra -Werror -std=c++98 -fsanitize=address

# ./PmergeMe 7 3 9 1 8 2 6 5 4 10 11
# ./PmergeMe $(shuf -i 1-100000 -n 3000 | tr "\n" " ")

SRC = main.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@

%.o: %.cpp #$(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
