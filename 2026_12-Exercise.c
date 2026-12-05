#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	char *div[2] = {
		"even",
		"odd"
	};
	int r;

	/* seed randomizer */
	srand( (unsigned)time(NULL) );

	/* generate random value, 0 through 99 */
	r = rand() % 100;

	printf("The value %d is %s\n",
			r,
			div[r%2]
		  );

	return 0;
}
