#include <stdio.h>
//Defining symbolic constants using
#define preprocessor directive
#define PI 3.14159
#define COLLEGE_NAME "Chitkara University"
#define AREA_CIRCLE(r) (PI * (r) * (r))
int main() {
float radius = 5.0;
float area;
/*
Comments are ignored by the compiler.
The code inside this block will not execute:
radius = 100.0;
*/
area = AREA_CIRCLE (radius);
printf("Institution: %s\n", COLLEGE_NAME) ;
printf("Radius of Circle: %.2f\n", radius);
printf("Area: %.2f\n", area);
return 0;
}