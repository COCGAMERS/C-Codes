#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    cout<<"|MONITOR X PRESENTATION|"<<endl;
    int line;
    cout<<"ENTER NUMBER OF LINES = ";
    cin>>line;

    for(int raw=0; raw<=line;raw++)
    {
        for(int col=0; col<=raw;col++)
        {
            cout<<" "<<col;
        }
        cout<<endl;
    }

    getch ();
}
