#include<stdio.h>
int main(){
    int twod[3][4]={
                     {23,34,51,56}, // positions are like [0][0]for 1st, and for 2nd element[0][1] .....
                     {19,71,95,94},
                     {29,51,35,74}
                     };
    // printf("%d\n",twod[0][0]);
    // printf("%d\n",twod[1][1]);
    // printf("%d\n",twod[2][2]);
    for(int i=0;i<=2;i++){
        for(int j=0;j<=3;j++){
           // printf("%d%d ",i,j); // showing index value .
            printf("[%d,%d][%d] ",i,j,twod[i][j]);
        }
        printf("\n");
    }

}