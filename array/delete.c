#include<stdio.h>
int main(){
    int myarray[100],i,n,deleteElementposition,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("====\n");
    scanf("%d",&deleteElementposition);
   for(j=deleteElementposition;j<n;j++){
    myarray[j]=myarray[j+1];
   }
   n--;
   printf("===\n");
   
   for(i=0;i<n;i++){
    printf("%d",myarray[i]);
   }

}