#include <stdio.h>
int main()
{
    int myarray[100],i,n,deleteelementposition,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("=========\n");
    scanf("%d",&deleteelementposition);
    for(j=deleteelementposition;j<n;j++){
        myarray[j]=myarray[j+1];
    }    
    n--;
    printf("========\n");
    for(i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }
    return 0;
}