#include<stdio.h>
void myfun()
{
	int n=0;
	printf("Accessing Locally:%d",n);
}
int main()
{
	myfun();
	return 0;
}