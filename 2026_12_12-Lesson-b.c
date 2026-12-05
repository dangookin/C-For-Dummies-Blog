#include <stdio.h>

int main()
{
	int a,b,greater;

	printf("Enter two different integers separated by a space: ");
	scanf("%d %d",&a,&b);

	greater = a;
	(b > a) && (greater=b);
	printf("The value %d is greater\n",greater);

	return 0;
}
