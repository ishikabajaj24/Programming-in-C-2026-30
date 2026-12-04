//Write a C program to perform arithmetic operations like +, -, *, /, and % on two input variables num1 and num2.

#include <stdio.h>
int main() {
	int num1, num2, add, sub, prod, div, rem;
	scanf("%d %d", &num1, &num2);
	add= num1+num2;
	sub= num1-num2;
	prod= num1*num2;
	div=num1/num2;
	rem=num1%num2;
	printf("%d\n",add);
	printf("%d\n",sub);
	printf("%d\n",prod);
	printf("%d\n",div);
	printf("%d\n",rem);

	return 0;
}
