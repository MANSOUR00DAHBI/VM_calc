.PHONY: all run
CC= gcc 

OUT= build/setup.exe

all: OUT

OUT: main.c
	$(CC) main.c -o $(OUT)

run:
	cd build && ./setup && cd ..