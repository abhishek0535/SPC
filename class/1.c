#include <stdio.h>
int main(){
    int twod[3][4]={
                    {23,34,51,56},
                    {19,71,95,85},
                    {51,50,85,78}
                   };
    // printf("%d",twod[2][3]);     
    for(int i=0;i<=2;i++){
        for(int j=0;j<=3;j++){
            printf("%d,%d  ",i,j);
        }
        printf("\n"); 
    }          
}