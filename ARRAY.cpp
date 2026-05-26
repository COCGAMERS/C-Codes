#include<iostream>
#include<conio.h>

using namespace std;

int main()
{   int l;
    cin>>l;
    int num[l];

    for(int i=1;i<l;i++)
    {
       int arr=i;

       if (arr % 2==0)
       {
           cout<<arr<<endl;
       }
       else
       {
           cout<<"";
       }


    }
    if(l % 2==0)
    {
        cout<<l;
    }

    else
    {
        cout<<"";
    }


    getch ();
}
