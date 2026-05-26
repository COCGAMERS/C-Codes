#include<iostream>
#include<conio.h>
#define _WIN32_WINNT 0x0502
#include<windows.h>

using namespace std;

int main()
{
   HWND hwnd = GetConsoleWindow();
   if ( hwnd != NULL)
   {
       SetWindowPos(hwnd ,0,0,0,800,600,SWP_SHOWWINDOW|SWP_NOMOVE);
   }

   cout<<"MAC";


    getch();
   return 0;

}
