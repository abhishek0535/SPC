#include <stdio.h>
int main()
{
    int c=0;
    int i,j;
    for(i=1;i<=4;i++){
        for(j=1;j<=i;j++){
            c++;
            printf("%d ",c);
        }
        printf("\n");
    }
    return 0;
}