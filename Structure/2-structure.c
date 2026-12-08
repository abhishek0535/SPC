#include<stdio.h>
#include<string.h>
struct employee{
    int id;
    char name[50];
    float salary;
};
struct employer{
    char companyname[50];
    char employername[50];
};
int main(){
    struct employee e1;
    e1.id=1234;
    e1.salary=50000.00;
    strcpy(e1.name,"Arsh");
    printf("%d\n",e1.id);
    printf("%f\n",e1.salary);
    printf("%s\n",e1.name);
    struct employer e2;
    strcpy(e2.companyname,"Starlight");
    strcpy(e2.employername,"muskan");
    printf("%s\n",e2.companyname);
    printf("%s\n",e2.employername);
}