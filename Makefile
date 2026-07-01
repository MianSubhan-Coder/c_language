# Custom build rules for compiling CS50 files locally
CC = gcc
CFLAGS = -Wall -Werror -Wextra -g

%: %.c cs50.c
	$(CC) $(CFLAGS) $^ -o $@