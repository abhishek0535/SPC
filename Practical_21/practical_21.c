#include <stdio.h> 
 
int extVar = 100; // Global variable 
 
void counter() { 
    static int s = 0; // Retains value between calls 
    auto int a = 0;   // Re-initialized every call 
    s++; 
    a++; 
    printf("static = %d, auto = %d\n", s, a); 
} 
 
int main() { 
    extern int extVar; 
    register int regVar = 5; 
 
    printf("extern = %d, register = %d\n", extVar, regVar); 
    counter(); 
    counter(); 
    counter(); 
    return 0; 
} 

 