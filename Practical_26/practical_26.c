#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[3] = {
        {101, "Riya", 89.5},
        {102, "Karan", 92.0},
        {103, "Neha", 85.0}
    };

    printf("Roll\tName\tMarks\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\t%s\t%.1f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}