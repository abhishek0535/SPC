#include <stdio.h>
int main()
{ 
    int myarray[] = {-8,0,2,3,4,733,23,67,45,26};
    int lenght = sizeof(myarray)/sizeof(myarray[0]);
    int min = myarray[0];
    for(int i=0;i<lenght;i++){
         if(min>myarray[i]){
            min = myarray[i];
         }
    }
    printf("%d",min);
    return 0;
}