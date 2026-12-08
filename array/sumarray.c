#include<stdio.h>
int main(){
    int sum=0;
    int myarray[]={2,4,6,8,35,34,67,65,90};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<length;i++){
        sum=sum+myarray[i];              // i becz it stabd for index values
    }
    printf("%d",sum);
    
}