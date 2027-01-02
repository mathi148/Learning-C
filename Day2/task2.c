#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age:");
    scanf("%d",&age);
if(age>18){
printf("you are eligible");
}
else if (age==18)
{
printf("wait for an year");
}
else{
    printf("your not eligible");
}

}