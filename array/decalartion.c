#include<stdio.h>
int main(){
    //int myarray[5];
     int myarray[]={2,4,6,8,35,34,67,65,90}; // when we dont know size of the array.
     printf("%d\n",myarray[7]);
     printf("%d\n",myarray[6]);
      int len = sizeof(myarray)/sizeof(myarray[0]);
     for(int i=0;i<8;i++){
        printf("%d ",myarray[i]);
     }
     printf("\n");
     printf("%d\n",sizeof(myarray));
     printf("%d\n",sizeof(myarray[0]));
     printf("%d",len);
    }