#include <stdio.h>
#include <string.h>

int main() {
    int choice;
    char s1[50] = "Hello", s2[50] = "World", temp[50];

    printf("1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of %s = %zu\n", s1, strlen(s1));
            break;
        case 2:
            strcpy(temp, s1);
            printf("Copied string = %s\n", temp);
            break;
        case 3:
            strcat(s1, s2);
            printf("Concatenated = %s\n", s1);
            break;
        case 4:
            printf("Comparison result = %d\n", strcmp(s1, s2));
            break;
        case 5: {
            int len = strlen(s1);
            for (int i = 0; i < len; i++)
                temp[i] = s1[len - 1 - i];
            temp[len] = '\0';
            printf("Reversed = %s\n", temp);
            break;
        }
        default:
            printf("Invalid choice\n");
    }
    return 0;
}