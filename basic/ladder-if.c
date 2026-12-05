#include <stdio.h>
int main (){
    int age;
    char citizen;
    scanf("%d %c",&age,&citizen);
    if(age >= 18){
        if(citizen == 'Y' || citizen == 'y'){
            printf("Eligible to vote");
        }else{
            printf("Not Eligible to vote");
        }
    }else{
        printf("Not Eligible yo vote");
    }
    return 0;
}