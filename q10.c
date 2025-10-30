#include<stdio.h>
#include<math.h>
int main()
{
	float a,b;
	scanf("%f%f",&a,&b);
	printf("%.0f\n",fmax(a,b));
	printf("%.0f\n",fmin(a,b));
}