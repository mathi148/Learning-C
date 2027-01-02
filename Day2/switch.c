#include <stdio.h>
int main()
{
    int choice;
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {

    case 1:
        printf("Monday");
        break;
    case 2:
        printf("Tuesday");
        break;
    case 3:
		printf("Wednesday");
		break;
	default:
		printf("Choice is invalid");
		
	return 0;

    }
}