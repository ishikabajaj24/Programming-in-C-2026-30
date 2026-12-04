//Write a C program that uses two functions, is_prime() and is_armstrong(), to check whether a given integer is a prime number and an Armstrong number, respectively.

#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n) {
	if (n<=1)
		return 0;
	
	for (int i=2; i <= sqrt(n); i++) {
		if (n%i == 0)
			return 0;
	}
	return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
	 int temp = n, rem, sum = 0, digits = 0;

	if (n<0)
		return 0;
	if (n==0)
		return 1;

	digits = (int)log10(n) + 1;

	temp = n;

	while (temp > 0) {
		rem = temp % 10;
		sum = sum + pow(rem, digits);
		temp = temp/10;
	}
	return (sum==n);
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
