#include <stdio.h>
int main() {
char name [50];
int age;
float m1, m2, m3, total, percentage;
printf("Enter student's first name: ");
scanf ("%s", name);
printf("Enter age: ");
scanf("%d", &age) ;
printf("Enter marks in three subjects (out of 100): ");
scanf("%f %f %f", &m1, &m2, &m3) ;
total = m1 + m2 + m3;
percentage = (total / 300.0) * 100.0;
printf("\n--- STUDENT ACADEMIC REPORT ---\n");
printf ("Name:%s \n", name);
printf ("Age: %d years\n", age);
printf("Subject 1 : %.2f\n", m1);
printf("Subject 2 : %.2f\n", m2);
printf ("Subject 3 : %.2f\n", m3);
printf("Total Marks: %. 2f / 300.00\n", total);
printf ("Percentage : %.2f%%\n", percentage);
return 0;
}