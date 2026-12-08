#include ‹ stdio.h>
// Global variable (accessible throughout the file)
int globalVar = 100;
int main () {
// Local variables with valid naming conventions
int studentCount = 45;
float average_score = 87.65f;
char gradeLetter = 'A';
// Constant declaration using const keyword
const int MAX_MARKS = 100;
printf("Global Variable : %d\n", globalVar);
printf("Student Count: %d\n", studentCount);
printf("Average Score:%. %.2f\n", average_score);
printf ("Grade Letter: %c\n", gradeLetter);
printf("Constant Max: %d\n", MAX_MARKS);
// Demonstrating block scope
{
int blockVar = 50;
printf("Inside Inner Block -> blockVar: %d, globalVar: %d\n", blockVar,globalVar);
}
return 0;
}