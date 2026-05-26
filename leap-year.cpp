#include<iostream>
#include<conio.h>

using namespace std;

int main()
{ cout<<"MONITOR X PRESENTATION"<<endl;
  int year;
  cout<<"ENTER YEAR : ";
  cin>>year;
  cout<<"RESULT = ";
  if(year%4==0 && year%100!=0)
  {
      cout<<"LEAP YEAR";
  }
  else if(year%400==0)
  {
      cout<<"LEAP YEAR";
  }
  else
  {
      cout<<"NOT LEAP YEAR";
  }

   cout<<endl<<endl<<endl<<"BY NIHAN MX";

    getch();
}
