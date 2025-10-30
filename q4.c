#include<stdio.h>
int n=0;
void myfun1()
{
	printf("Global Access in myfun1:%d\n",n);
}
void myfun()
{
	printf("Global Access in myfun2:%d\n",n);
}
int main()
{
myfun1();
myfun2();
printf("Global Access in main:%d\n",n);
return 0;
}