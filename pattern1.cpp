#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    cout<<"|MONITOR X PRESENTATION|"<<endl<<endl;
    int line;
    cout<<"ENTER NUMBER OF LINES : ";
    cin>>line;
    for(int row=1
        ;row<=line;row++)
    {
        for(int col=1;col<=row;col++)
        {
            cout<<" "<<col;
        }
        cout<<endl;
    }



    getch();
}
