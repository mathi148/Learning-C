#include <stdio.h>
void main(){
    char name[20];
    char grade;
    int age;
    printf("Enter your name: ");
    scanf("%19s",&name);
    printf("Enter your grade: ");
    scanf(" %c",&grade);
printf("Enter your age: ");
scanf("%d",&age);
printf("%s\n" , name);
printf("%c\n",grade);
printf("%d\n",age);

}