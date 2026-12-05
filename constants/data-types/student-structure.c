#include <stdio.h>
struct student
{
    int rollno;
    char studentname[50];
};
int main()
{
    struct student s1;
    printf("Enter your Roll Number :");
    scanf("%d",&s1.rollno);
    while(getchar()!='\n');
    printf("Enter you Name :");
    fgets(s1.studentname,sizeof(s1.studentname),stdin);
    printf("Student name is : %s\n",s1.studentname);
    printf("Student roll Number is : %d",s1.rollno);
    return 0;
}
