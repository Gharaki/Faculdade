#include <stdio.h>
#include <iostream>
int mult(int x,int y);
using namespace std;
int main()
{
	int x,y;
	cin>>x>>y;
	cout<<mult(x,y);
	return 0;
}

int mult(int x,int y)
{
	if(x==0||y==0)
	return 0;
	return x+mult(x,y-1);
} 	
