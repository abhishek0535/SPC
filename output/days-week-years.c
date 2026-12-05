#include<stdio.h>
int main()
{
    int totaldays,years,weeks,days;
    printf("Number of Days: ");
    scanf("%d",&totaldays);
    years = totaldays/365;
    weeks = (totaldays%365)/7;
    days = ((totaldays%365)%7);
    printf("Number of Years : %d\nNumber of Weeks : %d\nNumber of Days : %d",years,weeks,days);
    return 0;
}