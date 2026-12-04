//Write a C program that reads a five-digit integer from the user and prints the sum of its digits.

#include <stdio.h>
#include <math.h>
int main() {
	int n, sum = 0, pos;
	scanf("%d", &n);

	if (n < 10000 || n > 99999) {
		printf("Invalid input\n");
	} else {
		pos = n;
		while (pos > 0) {
			sum += pos % 10;
			pos /= 10;
		}
		printf("%d\n", sum);
	}
	return 0;
}
