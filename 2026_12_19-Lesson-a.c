#include <stdio.h>

int ternary(int eval, int t, int f)
{
	return( eval*t + !eval*f );
}

int main()
{
	int a,b,r;

	a = 10;
	b = 25;

	r = ternary( a>b, a, b );
	printf("Between %d and %d, %d is greater\n",a,b,r);

	return 0;
}
