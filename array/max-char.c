#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    char myarray[n];
    printf("\n==============\n");
    for(int i=0;i<n;i++){
        scanf(" %c",&myarray[i]);//space before %c neseceraay
    }
    printf("\n==============\n");
    for(int i=0;i<n;i++){
        printf("%c ",myarray[i]); // agar yahan %d use karte h toh skycode dikhte h
    }
    char max = myarray[0];
    for(int i=0;i<n;i++){
        if(max<myarray[i]){
            max = myarray[i];
           
        }
         
    }
    printf("\n==============\n");
            printf("%c",max);
            }