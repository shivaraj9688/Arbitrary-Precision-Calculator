CC = gcc
CFLAGS = -Wall -Wextra

apc: main.o list.o input.o addition.o subtraction.o multiplication.o division.o
	$(CC) $(CFLAGS) -o apc main.o list.o input.o addition.o subtraction.o multiplication.o division.o

main.o: main.c apc.h
	$(CC) $(CFLAGS) -c main.c

list.o: list.c apc.h
	$(CC) $(CFLAGS) -c list.c

input.o: input.c apc.h
	$(CC) $(CFLAGS) -c input.c

addition.o: addition.c apc.h
	$(CC) $(CFLAGS) -c addition.c

subtraction.o: subtraction.c apc.h
	$(CC) $(CFLAGS) -c subtraction.c

multiplication.o: multiplication.c apc.h
	$(CC) $(CFLAGS) -c multiplication.c

division.o: division.c apc.h
	$(CC) $(CFLAGS) -c division.c

clean:
	rm -f *.o apc