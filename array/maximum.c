#include<stdio.h>
int main(){
    int sum=0;
    int myarray[]={2,4,6,8,35,34,67};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    int max = myarray[0];
    for(int i=0;i<length;i++){
        if(max<myarray[i]){  // to find minimum just weite min>myarray[i] we can get minimum value
            max=myarray[i];
        }
    }
    printf("%d",max);
}