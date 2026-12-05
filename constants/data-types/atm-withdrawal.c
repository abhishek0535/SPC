#include <stdio.h>
int main()
{
    int amt;
    float balance=20000;
    printf("Enter amount : ");
    scanf("%d",&amt);
    if(amt%100==0 && amt<balance && (balance-amt)>=500 && amt<=20000){
        printf("Approved");
    }else{
        printf("Rejected");
    }
    return 0;
}