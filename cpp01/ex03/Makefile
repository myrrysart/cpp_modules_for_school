NAME=unnecessary_violence
CXX=c++
CFLAGS= -Wall -Wextra -Werror -std=c++98
DEBUG= -ggdb -DDEBUG

SRCS= \
	  main.cpp\
	  HumanA.cpp \
	  HumanB.cpp \
	  Weapon.cpp
HEADERS= \
	  HumanA.hpp \
	  HumanB.hpp \
	  Weapon.hpp

OBJS=$(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

debug: CFLAGS+=$(DEBUG)
debug: fclean all

%.o: %.cpp
	$(CXX) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean
	make all

.PHONY: all clean fclean re debug
