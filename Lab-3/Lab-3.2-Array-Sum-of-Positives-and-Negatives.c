//Write a C program to find the sum of positive and negative elements of a one - dimensional array.

#include <stdio.h>

int main() {
	int n, i, a[100];
	int positive = 0, negative = 0;

	scanf("%d", &n);

	for(i=0; i<n; i++) {
		scanf("%d", &a[i]);

		if (a[i] > 0) 
			positive += a[i];
		else if (a[i] < 0) 
			negative += a[i];
	}

	printf("%d\n", positive);
	printf("%d\n", negative);

	return 0;
}
