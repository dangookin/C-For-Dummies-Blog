#include <stdio.h>

int main()
{
	union {
		int a;
		char alpha[4];
	} example;
	int x;

	example.a = 0x41424344;
	printf("The value %X is stored as ",example.a);
	for( x=0; x<4; x++ )
		putchar(example.alpha[x]);
	putchar('\n');

	return 0;
}
