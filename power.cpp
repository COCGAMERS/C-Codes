#include<iostream>
#include<conio.h>
#include<cmath>

using namespace std;

int main()
{  cout<<"| MONITOR X PRESENTATION |"<<endl<<"|  MX COUNTER  |"<<endl;
   int num,i;
   cout<<"GUNAK : ";
   cin>>num;
   cout<<"JOTOBAR GUN KORBA : ";
   cin>>i;
   cout<<"TABLE :"<<endl;
   if(num<=11111111)
   {

   for(int i ; i<=num ; i++)
   {
       cout<<num<<" X "<<i<<" = "<<i*num<<endl;
   }
   cout<<num<< " X "<<(i-3)<<" = "<<(i-3)*num<<endl;
   }
    else
    {
        cout<<"syntex error";
    }
   cout<<endl<<endl<<endl<<"BY NIHAN MX";
    getch ();
    return 0;
}
