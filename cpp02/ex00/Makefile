NAME = fixed
FLAGS= -Wall -Wextra -Werror -std=c++98
CC   = c++
SRCS = main.cpp Fixed.cpp
OBJS = $(SRCS:.cpp=.o)

all:$(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

no_messages: FLAGS += -DRM_DEBUG
no_messages: fclean all


re: fclean all

.PHONY: all clean fclean re no_messages
