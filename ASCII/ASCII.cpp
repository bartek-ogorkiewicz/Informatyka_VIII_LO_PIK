#include <iostream>
#include <windows.h>
#include <conio.h>
#include <iomanip>
using namespace std;
int oile=-6;

void gotoxy(int x, int y)
{
    COORD kursor;
    kursor.X = x-1;
    kursor.Y = y-1;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),kursor);
}


int main()
{
    for (int kod=0; kod<=255; kod++)
    {
        if(kod%25==0)
        {
            gotoxy(oile,0);
            oile=oile+7;
        }
        gotoxy(oile, kod%25+1);
        cout<<setw(3)<<kod<<": "<<(char)kod;
    }

    getch();
    return 0;
}
