NAME	= phonebook
CC		= c++
CFLAGS	= -Wall -Wextra -Werror -std=c++11
SRC = main.cpp Contact.cpp Phonebook.cpp
OBJS	= $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
