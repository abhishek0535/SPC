#include<stdio.h>
int main(){
    int twod[10][10],r,c;
    scanf("%d %d",&r,&c);
    printf("\n========\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        scanf("%d",&twod[i][j]);
        }
    }
    int d[10][10],a,b;
    scanf("%d %d",&a,&b);
    printf("\n========\n");
    for(int m=0;m<a;m++){
        for(int n=0;n<b;n++){
            scanf("%d",&d[m][n]);
        }
    }
    printf("\n=========\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n==========\n");
    
}
