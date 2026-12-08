#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int score[3]; // Array within structure
};

int main() {
    struct Employee emp[5] = {
        {1, "Amit",  {80, 85, 90}},
        {2, "Bina",  {75, 80, 82}},
        {3, "Chetan",{90, 92, 88}},
        {4, "Deepa", {85, 84, 86}},
        {5, "Ekta",  {78, 81, 79}}
    };

    for (int i = 0; i < 5; i++) {
        int total = emp[i].score[0] + emp[i].score[1] + emp[i].score[2];
        printf("ID: %d | Name: %-6s | Scores: %d, %d, %d | Total: %d\n",
               emp[i].id, emp[i].name,
               emp[i].score[0], emp[i].score[1], emp[i].score[2], total);
    }
    return 0;
}