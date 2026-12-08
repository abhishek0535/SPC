#include<stdio.h>
int main(){
    int sum=0;
    int myarray[]={2,4,6,8,35,34,67};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=length-1;i>=0;i--){
        printf("%d ",myarray[i]);            // i becz it stabd for index values
    }
    
} 