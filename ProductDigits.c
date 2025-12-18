#include <stdio.h>
#include <stdlib.h>

int getProduct(int num);

void printProduct(int num);

int main(int argc, char** argv)
{
	if(argc != 2)
	{
		puts("ERROR: ./ProductDigits [number]");
		exit(EXIT_FAILURE);
	}
	
	int num = atoi(argv[1]);
	printf("%d", num);

	if((num / 10) == 0)
	{
		printf("\n");
	}
	else
	{
		printf("\t------->\t");
		while((num / 10) != 0)
		{
			num = getProduct(num);
			printProduct(num);
		}
	}
	return 0;
}

int getProduct(int num)
{
	int product = 1;

	while(num != 0)
	{
		product = product * (num % 10);
		num = num / 10;
	}
	return product;
}

void printProduct(int num)
{
	printf("%d", num);
	
	if((num / 10) != 0)
	{
		printf("\t------->\t");
	}
	else
	{
		printf("\n");
	}
}
