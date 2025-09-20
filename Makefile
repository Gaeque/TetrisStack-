
CC=gcc
CFLAGS=-Wall -g

all: jogo

jogo: main.o estruturas.o
	$(CC) $(CFLAGS) -o jogo main.o estruturas.o

main.o: main.c estruturas.h
	$(CC) $(CFLAGS) -c main.c

estruturas.o: estruturas.c estruturas.h
	$(CC) $(CFLAGS) -c estruturas.c

clean:
	rm -f *.o jogo
