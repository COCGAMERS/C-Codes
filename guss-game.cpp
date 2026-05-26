#include<iostream>
#include<conio.h>
#include<cstdlib>

using namespace std;

int main()
{

    cout<<"|MONITOR X PRESENTATION|"<<endl;
     for(int i=1;i<9999999999;i++)
   {
      int num;
    int random=1+rand()%5;
    cout<<endl<<"ENTER A NUMBER[1-5]: ";
    cin>>num;
    if (num==random)
    {
        cout<<"WON";
    }
    else
    {
        cout<<"WRONG [ "<<random<<" ] ";
    }
    }



    getch ();
}
