#include <stdio.h>
#include "my_math.h"
#pragma warning(disable:4996)

int main()
{
	int a, b;
	scanf("%d %d", &a, &b);

	printf("gcd: %d\n", gcd(a, b));
	printf("lcm: %d\n", lcm(a, b));

	return 0;
}