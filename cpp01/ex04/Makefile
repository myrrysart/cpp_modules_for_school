# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/17 16:13:18 by jyniemit          #+#    #+#              #
#    Updated: 2026/02/18 12:40:45 by jyniemit         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= sad 
CXX= c++
CFLAGS= -Wall -Wextra -Werror -std=c++98
DEBUG= -DDEBUG -ggdb
SRCS= \
		Sad.cpp \
		main.cpp
HEADERS=\
		Sad.hpp
OBJS= $(SRCS:.cpp=.o)


all: $(NAME)

$(NAME): $(OBJS) $(HEADERS)
	$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

%.o:%.cpp
	$(CXX) $(CFLAGS) -c $< -o $@ 

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean 
	make all

debug: CFLAGS += $(DEBUG)
debug: fclean all

.PHONY: re fclean clean all debug
