#include<iostream>
#include<conio.h>


using namespace std;


int main()
{


    cout<<" MONITOR X PRESENTATION"<<endl;
    int mark;
    cout<<"ENTER MARK[S] = ";
    cin>>mark;


    if(mark>=101){
        cout<<"  ---SYNTEX ERROR---";
    }

if(mark>=33)
    {
        cout<<"---PASSED---";
    }
    else {
        cout<<"---FAILED---";
    }


   cout<<endl<<endl<<endl<<"BY NIHAN MX";
    getch ();
    return 0;
}
