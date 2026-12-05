#include <stdio.h>
int main ()
{
    char myname[100];
    int age;
    float salary;
    printf("Enter you Name :");
    scanf("%[^\n]",&myname);
    printf("Enter your age :");
    scanf("%d",&age);
    printf("Enetr you salary :");
    scanf("%f",&salary);
    printf("Employee name is %s his age is %d and his salary is %f",myname,age,salary);
    return 0;
}