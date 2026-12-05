#include <stdio.h>
int main()
{ 
    int myarray[] = {2,3,4,733,23,67,45,26};
    int length = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=length-1;i>=0;i--){
        printf("%d ",myarray[i]);
    }
    return 0;
}