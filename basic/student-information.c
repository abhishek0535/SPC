#include <stdio.h>
int main()
{
    char name [100];
    int age;
    float percentage;
    printf("Enter you name = ",name);
    scanf("%[^\n]",&name);
    printf("Enter your age = ",age);
    scanf("%d",&age);
    printf("Enter your percentage of Marks = ",percentage);
    scanf("%f",&percentage);
    printf("The name of Student is %s\n",name);
    printf("The age of Student is %d\n",age);
    printf("The percentage of marks is %f\n",percentage);

    return 0;
}