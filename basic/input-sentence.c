#include <stdio.h>
int main()
{
    char myword[100] ;
    printf("Enter your Name :");
    fgets(myword,sizeof(myword),stdin);
    printf("Complete word is %s",myword);
    return 0;
}