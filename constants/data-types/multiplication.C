#include <stdio.h>
int main()
{
    int x,y;
    printf("Please enter a number : ");
    scanf("%d",&x);
    printf("Please enter another number : ");
    scanf("%d",&y);
    int a,i=1;
    while(i<=y){
        a=x*i;
        printf("%d X %d = %d \n",x,i,a);
        i++;
    }
    return 0;
}