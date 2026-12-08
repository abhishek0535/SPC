#include <stdio.h>
int main()
{ 
    int myarray[] = {-8,0,2,3,42,733,23,67,45,26};
    int lenght = sizeof(myarray)/sizeof(myarray[0]);
    printf("Lenght of array is %d\n",lenght);
    if(lenght%2==0){
        printf("Middle terms are %d and %d\n",myarray[(lenght/2)-1],myarray[lenght/2]);
    }else{
        printf("Middle term is %d\n",myarray[lenght/2]);
    }
    
    return 0;
}