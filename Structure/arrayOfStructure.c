#include<stdio.h>
#include<string.h>
struct studentRecord{
    int rollno;
    float marks;
};
int main(){
    int n,i;
    scanf("%d",&n);
    struct studentRecord s1[n];
    for(i=0;i<n;i++){
        printf("Enter roll no and marks of student %d\n",i+1);
        scanf("%d",&s1[i].rollno);
        scanf("%f",&s1[i].marks);
    }
    for(i=0;i<n;i++){
      printf("roll no is %d\n",s1[i].rollno);
      printf("marks is %f\n",s1[i].marks);
    }
}