#include <stdio.h>

int main() {
    // SECTION 1: PERSONAL DETAILS
    char name[50];
    char dob[15];       // DD/MM/YYYY
    char gender[10];     // Male/Female/Other
    char bloodGroup[5];  // A+, B+, etc.

    // SECTION 2: CONTACT DETAILS
    char email[50];
    char phone[15];
    char city[30];
    char state[30];

    // SECTION 3: ACADEMIC DETAILS
    char course[50];
    float marks;

    // --- FORM INPUT PROCESS ---
    printf("==================================================\n");
    printf("        NEW HORIZON INSTITUTE OF TECHNOLOGY       \n");
    printf("             OFFICIAL ADMISSION FORM              \n");
    printf("==================================================\n\n");

    // 1. Personal Details Input
    printf("[ SECTION 1: PERSONAL DETAILS ]\n");
    printf("1. Enter Full Name: ");
    fgets(name, sizeof(name), stdin);

    printf("2. Enter Date of Birth (DD/MM/YYYY): ");
    scanf("%s", dob);

    printf("3. Enter Gender (Male/Female): ");
    scanf("%s", gender);

    printf("4. Enter Blood Group: ");
    scanf("%s", bloodGroup);

    // 2. Contact Details Input
    printf("\n[ SECTION 2: CONTACT DETAILS ]\n");
    printf("5. Enter Email Address: ");
    scanf("%s", email);

    printf("6. Enter 10-Digit Phone Number: ");
    scanf("%s", phone);

    printf("7. Enter Current City: ");
    scanf("%s", city);

    printf("8. Enter State: ");
    scanf("%s", state);

    // Buffer clear kar rhe hain taaki next fgets sahi se chale
    getchar(); 

    // 3. Academic Details Input
    printf("\n[ SECTION 3: ACADEMIC DETAILS ]\n");
    printf("9. Enter Course Applied For: ");
    fgets(course, sizeof(course), stdin);

    printf("10. Enter Previous Qualification Percentage (%%): ");
    scanf("%f", &marks);


    // --- PROFESSIONAL OUTPUT RECEIPT ---
    printf("\n\n==================================================\n");
    printf("          ADMISSION APPLICATION RECEIPT           \n");
    printf("==================================================\n");
    
    printf(" STUDENT INFORMATION:\n");
    printf(" ---------------------\n");
    printf(" Full Name     : %s", name); // fgets already contains a newline
    printf(" Date of Birth : %s\n", dob);
    printf(" Gender        : %s\n", gender);
    printf(" Blood Group   : %s\n\n", bloodGroup);

    printf(" CONTACT INFORMATION:\n");
    printf(" ---------------------\n");
    printf(" Email ID      : %s\n", email);
    printf(" Phone No      : %s\n", phone);
    printf(" Location      : %s, %s\n\n", city, state);

    printf(" COURSE & ACADEMICS:\n");
    printf(" --------------------\n");
    printf(" Course Chosen : %s", course); // fgets already contains a newline
    printf(" Aggregate Pct : %.2f%%\n", marks);
    
    printf("==================================================\n");
    printf(" STATUS: APPLICATION RECEIVED SUCCESSFULLY        \n");
    printf("==================================================\n");

    return 0;
}
