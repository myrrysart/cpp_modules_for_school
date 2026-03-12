# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jyniemit <jyniemit@student.hive.fi>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/19 09:38:58 by jyniemit          #+#    #+#              #
#    Updated: 2026/02/19 11:28:10 by jyniemit         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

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
