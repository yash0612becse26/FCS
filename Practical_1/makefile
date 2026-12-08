test.exe: main.o add.o sub.o mul.o
	gcc -o test.exe main.o add.o sub.o mul.o
%.o: %.c calc.h
	gcc -Wall -c $<
clean:
	rm -f *.o test.exe
