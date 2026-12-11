#include <stdio.h>

int fatorial(int x);
int main()
{
	int x;
	printf("Digite o numero que deseja o fatorial : ");
	scanf("%i",&x);
	printf("Fatorial de %i = %i",x,fatorial(x));
	return 0;
}

int fatorial(int x)
{
	if (x == 1 || x == 0)
	return 1;
	return x*fatorial(x-1);
}
