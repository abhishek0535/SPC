#include <stdio.h>
int main()
{
    int max = 0; 
    int myarray[] = {2,3,4,733,23,67,45,26,3241};
    int lenght = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<lenght;i++){
        if(myarray[i]>max){
            max = myarray[i];
        }    
    }
    printf("%d",max);
    return 0;
}