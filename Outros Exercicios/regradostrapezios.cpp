#include<stdio.h>
#include<iostream>
#include<math.h>

using namespace std;

double f(double x);

int main(int argr, char *argv[])
{
	float xa, xb,I;
	int i,n,incr;
	printf("Digite o Xa = ");
	scanf("%f",&xa);
	printf("Digite o Xb = ");
	scanf("%f",&xb);
	printf("Digite o valor de n ");
	scanf("%i",&n);
	I = 0.0f;
	for(i=0;i<n;i++)
	{
		xb = xa + incr;
		I = I+(xb - xa) * (f(xa) + f(xb)) /2.0f;
		xa = xb;
	}
	printf("A area pela regra dos trapezios eh = %g \n",I);
	
	system("PAUSE");
	return 0;
}
double f(double x)
{
	return exp(x);
}
