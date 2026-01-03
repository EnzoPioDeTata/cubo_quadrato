all: main

main: main.o potenze.o
	gcc -o main main.o potenze.o

main.o: main.c potenze.h
	gcc -c -o main.o main.c

potenze.o: potenze.c potenze.h
	gcc -c -o potenze.o potenze.c

clean: main main.o potenze.o
	rm *.o main