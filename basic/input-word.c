#include <stdio.h>
int main()
{
    char myword[100];
    printf("Enter Your Name :");
    scanf("%[^\n]",myword);
    printf("Complete word is %s",myword);
    return 0;
}