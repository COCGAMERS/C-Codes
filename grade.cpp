#include<iostream>
#include<conio.h>

using namespace std;
int main()
{
    cout<<"MONITOR X PRESENTATION"<<endl;
    double mark;
    cout<<"ENTER MARK[S] : ";
    cin>>mark;
    cout<<"GRADE : ";

    if(mark>=80)
    {
        cout<<"A+";
    }

    else if(mark>=70)
    {
        cout<<"A";
    }

    else if(mark>=60)
    {
        cout<<"A-";
    }
    else if(mark>=50)
    {
        cout<<"B";
    }

    else if(mark>=40)
    {
        cout<<"C";
    }

    else if(mark>=32)
    {
        cout<<"D";
    }
    else
    {
        cout<<"F";
    }

    cout<<endl<<endl<<endl<<"BY NIHAN MX";

    getch ();


}
