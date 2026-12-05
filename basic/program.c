#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y)
{
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), 
        pos
    );
}

int main()
{
    gotoxy(40, 13);
    printf("Aadhar Gupta");

    return 0;
}