# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/18 18:10:00 by jyniemit          #+#    #+#              #
#    Updated: 2026/02/18 18:10:00 by jyniemit         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= harlFilter
CXX= c++
CFLAGS= -Wall -Wextra -Werror -std=c++98
SRCS= \
		Harl.cpp \
		main.cpp
HEADERS=\
		Harl.hpp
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

.PHONY: re fclean clean all
