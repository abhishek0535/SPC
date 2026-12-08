#include <stdio.h>
#include <math.h> // Required for the pow() function

int main() {
    // 1. Create variables to hold the numbers
    double principal, rate, time, amount, interest;

    // 2. Get the numbers from the user
    printf("Enter the starting money (Principal): ");
    scanf("%lf", &principal);

    printf("Enter the yearly interest rate (like 5 for 5%): ");
    scanf("%lf", &rate);

    printf("Enter the number of years: ");
    scanf("%lf", &time);

    // 3. Do the math
    // Formula: Amount = Principal * (1 + Rate/100) raised to the power of Time
    amount = principal * pow((1 + rate / 100), time);
    interest = amount - principal;

    // 4. Show the results
    printf("\n--- Results ---\n");
    printf("Total money after compound interest: %.2f\n", amount);
    printf("Pure interest earned: %.2f\n", interest);

    return 0;
}
