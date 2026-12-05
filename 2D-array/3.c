#include <stdio.h>
int main()
{
    int n,m,max[10]=0;
    int arr[10][10];
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[j]>max){
                max=arr[j];
            }
        }    
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d",max);
        }    
    }    
} 