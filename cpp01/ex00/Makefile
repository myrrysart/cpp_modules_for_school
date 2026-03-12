NAME= brains
CXX = g++
CFLAGS = -Wall -Wextra -Werror -std=c++98
SRC= \
Zombie.cpp \
main.cpp \
newZombie.cpp \
randomChump.cpp

HEADERS= \
Zombie.hpp \

OBJS = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
