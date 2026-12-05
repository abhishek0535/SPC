#include <stdio.h>
int main()
{
    int myarray[] = {12,23,34,45,56,67,78,89,90};
    printf("%d\n",myarray[4]);
    printf("%d\n",myarray[2]);
    int lenght = sizeof(myarray)/sizeof(myarray[0]);
    for(int i=0;i<lenght;i++){
        printf("%d ",myarray[i]);
    }
    printf("\n");
    // int lenght = sizeof(myarray)/sizeof(myarray[0]);
    printf("%d\n",sizeof(myarray));
    printf("%d\n",sizeof(myarray[0]));
    printf("%d",lenght);
    return 0;
}