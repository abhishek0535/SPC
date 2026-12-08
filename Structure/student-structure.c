#include<stdio.h>
#include<string.h>
struct studentRecord{
    int rollno;
    float marks;
    char name[50];
};
int main(){
    struct studentRecord s1;
    s1.rollno=2342;
    s1.marks=87.56;
    strcpy(s1.name,"Abhishek");
    printf("%d\n",s1.rollno);
    printf("%f\n",s1.marks);
    printf("%s\n",s1.name);
}
