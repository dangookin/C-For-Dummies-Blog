#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	int r;

	/* seed randomizer */
	srand( (unsigned)time(NULL) );

	/* generate random value, 0 through 99 */
	r = rand() % 100;

	((r % 2) && printf("%d is odd\n",r)) || printf("%d is even\n",r);

	return 0;
}
