# Author: Tanya Golovkova
# Makefile for tpmp-lab2-task4 project

bin/program: obj/main.o obj/product.o | bin
	gcc -o bin/program obj/main.o obj/product.o

obj/main.o: src/main.c include/product.h | obj
	gcc -Iinclude -c src/main.c -o obj/main.o

obj/product.o: src/product.c include/product.h | obj
	gcc -Iinclude -c src/product.c -o obj/product.o

obj:
	mkdir -p obj

bin:
	mkdir -p bin

clean:
	rm -f obj/*.o bin/program

