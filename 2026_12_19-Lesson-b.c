#include <stdio.h>

int ternary(int eval, int t, int f)
{
	return( eval*t + !eval*f );
}

int main()
{
	int x;

	puts("Counting By Threes");
	for( x=1; x<100; x++ )
	{
		!(x%3) ? printf(" %d",x) : 0 ;
//		if( ternary(!(x%3),x,0) )
//	   		printf(" %d",x);
	}
	putchar('\n');

	return 0;
}
