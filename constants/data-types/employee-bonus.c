#include <stdio.h>
int main()
{
    double exp,bonus;
    float rate,salary;
    printf("Enter Your Salary : \n");
    scanf("%f",&salary);
    printf("Enter your Rating : \n");
    scanf("%f",&rate);
    printf("Enter your Experience : \n");
    scanf("%lf",&exp);
 
    if(exp>=5 && rate>=8){
        bonus=salary + salary*0.2;
    }else if(exp>=3 && rate>=6){
        bonus=salary + salary*0.1;
    }else{
        bonus = salary + salary*0.05;
    }
    if(salary>50000 && rate<5){
        bonus=salary;
    }
    if (salary>0 && exp>0 && rate >0){
    printf("Total salary %f ",bonus);
    }else {
      printf("Invalid Input");   
    }
    return 0;
}