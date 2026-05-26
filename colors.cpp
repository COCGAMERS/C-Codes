#include<iostream>
#include<windows.h>
#include<conio.h>

using namespace std;

int main()
{

    cout<<"HI,GUYS"<<endl<<endl;

    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute (h,12);
    cout<<"Hello World"<<endl<<endl;

    getch();
    return 0;

    /*
    0 = Black       8 = Gray
    1 = Blue        9 = Light Blue
    2 = Green       'A' = Light Green
    3 = Aqua        'B' = Light Aqua
    4 = Red         'C' = Light Red
    5 = Purple      'D' = Light Purple
    6 = Yellow      'E' = Light Yellow
    7 = White       'F' = Bright White
    */
}

