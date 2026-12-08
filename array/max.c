#include<stdio.h>
int main(){
    // int myarray[]={3,5,6,7};
    int n;
    scanf("%d",&n);
     char myarray[n];
    printf("\n=======\n");
    for( int i=0;i<n;i++){
        scanf(" %c",&myarray[i]); // if we are not taking space before %c then it is not printing n no of alphabets 
    }
    
    printf("\n=======\n");
    for(int i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("\n=========\n");
    char max = myarray[0];
    for(int i=0;i<n;i++){
        
            if(max<myarray[i]){

                max=myarray[i];
            
        }
    }
    printf("\n=======\n");
        printf("%c",max);
        return 0;
    
}

