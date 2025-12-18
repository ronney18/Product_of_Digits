ProductDigits: ProductDigits.o
	gcc -o ProductDigits ProductDigits.o

ProductDigits.o: ProductDigits.c
	gcc -c -g -Werror ProductDigits.c

clean:
	rm -f *.o ProductDigits
