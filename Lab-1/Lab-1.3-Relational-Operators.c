/*Write a C program that demonstrates the use of relational operators ( <, <=, >, >=, ==, != ).
The program should prompt the user to enter two integer values and compare the two numbers using each of the six relational operators.*/

#include <stdio.h>
int main() {
	int n1, n2;
	printf("Enter two numbers: ");
	scanf("%d %d", &n1, &n2);

	if (n1 < n2) {
		printf("%d < %d: True\n", n1,n2);
	} else {
		printf("%d < %d: False\n", n1,n2);
	}

	if (n1 <= n2) {
		printf("%d <= %d: True\n", n1,n2);
	} else {
		printf("%d <= %d: False\n", n1,n2);
	}

	if (n1 > n2) {
		printf("%d > %d: True\n", n1,n2);
	} else {
		printf("%d > %d: False\n", n1,n2);
	}

	if (n1 >= n2) {
		printf("%d >= %d: True\n", n1,n2);
	} else {
		printf("%d >= %d: False\n", n1,n2);
	}

	if (n1 == n2) {
		printf("%d == %d: True\n", n1,n2);
	} else {
		printf("%d == %d: False\n", n1,n2);
	}

	if (n1 != n2) {
		printf("%d != %d: True\n", n1,n2);
	} else {
		printf("%d != %d: False\n", n1,n2);
	}
}
