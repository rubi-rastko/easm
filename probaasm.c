#include <stdio.h>

int main(int argc, char *argv[]) {

	int a = 5, b = 3, result;

	__asm__ (
			"addl %%ebx, %%eax;"
			: "=a" (result)
			: "a" (a), "b" (b)
		);

	printf( "Result is %d\n", result );
	return 0;
}

