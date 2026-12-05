#include <stdio.h>
#include <stdlib.h>
int main()
{
    int choice,a,b,c,sum,sub;
    while(1)
    {
        printf("\n1. Addition");
        printf("\n2. Odd-Even");
        printf("\n3. Printing n Natural Number ");
        printf("\n4. Substraction");
        printf("\n5. Exit");
        printf("\n Enter Your Choice = ");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:
                printf("Enter Two Numbers = ");
                scanf("%d %d",&a,&b);
                sum = a+b;
                printf("Sum is %d",sum);
                break;
            case 2:
                printf("Enter a Number = ");
                scanf("%d",&a);
                if(a%2==0)
                    printf("It is a Even Nmuber");
                else
                    printf("It is a Odd Number");
                break;    
            case 3:
                printf("Enter a Number = ");
                scanf("%d",&a);
                for (b=1;b<=a;b++);
                    printf("%d",b);
                break;
            case 4:
                printf("Enter two Number = ");
                scanf("%d %d",&a,&b);
                sub = a-b;
                printf("Substract is %d",sub);
                break;
            case 5: exit(0);
            default:
                printf("Invalid Choice");                        
        }
    }
}