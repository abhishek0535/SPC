#include <stdio.h>
int main()
{
    int sum = 0; 
    int myarray[] = {2,3,4,733,23,67,45,26};
    int lenght = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<lenght;i++){
        sum = sum + myarray[i]; 
    }
    printf("%d",sum);
    return 0;
}