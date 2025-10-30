#include<stdio.h>
void myfun()
{
	static int n=10;
	n++;
	printf("%d\n",n);
}
int main()
{
	myfun();
	myfun();
	myfun();
}