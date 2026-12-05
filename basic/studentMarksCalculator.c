#include <stdio.h>
int main()
{
    float englishmarks;
    float mathematicsmarks;
    float computersciencemarks;
    printf("Enter the marks of English = ");
    scanf("%f",&englishmarks);
    printf("Enter the marks of Mathematics = ");
    scanf("%f",&mathematicsmarks);
    printf("Enter the marks of Computer Science = ");
    scanf("%d",&computersciencemarks);
    float totalmarks = (englishmarks + mathematicsmarks + computersciencemarks);
    float avgmarks = ((englishmarks + mathematicsmarks + computersciencemarks)/3);
    printf("Total marks of all 3 subjects is = %f\n ",totalmarks);
    printf("Average marks of all 3 subjects is = %f\n ",avgmarks);
    return 0;
}