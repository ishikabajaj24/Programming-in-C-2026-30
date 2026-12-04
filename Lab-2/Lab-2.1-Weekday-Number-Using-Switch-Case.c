/*Write a C program that reads a weekday number and displays the corresponding weekday name using a switch-case statement.
Assume that the weekdays are provided with the below numbers:
Sunday ⟹ 0
Monday ⟹ 1
Tuesday ⟹ 2
Wednesday ⟹ 3
Thursday ⟹ 4
Friday ⟹ 5
Saturday ⟹ 6*/

#include <stdio.h>
int main() {
	int weekday_name;
	scanf("%d", &weekday_name);
	
	switch (weekday_name) {
		case 0:
		    printf("Sunday\n");
		    break;
		case 1:
		    printf("Monday\n");
		    break;
		case 2:
		    printf("Tuesday\n");
		    break;
		case 3:
		    printf("Wednesday\n");
		    break;
		case 4:
		    printf("Thursday\n");
		    break;
		case 5:
		    printf("Friday\n");
		    break;
		case 6:
		    printf("Saturday\n");
		    break;
		default:
		    printf("Invalid weekday number\n");
		break;
	}
	return 0;
}
