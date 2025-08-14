CC=g++
CFLAGS=-std=c++11 -g -Wall 

all: random

random: random.cpp
	$(CC) $(CFLAGS) -o random random.cpp random.h

clean:
	rm *o random