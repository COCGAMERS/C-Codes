#include<iostream>
#include<conio.h>

using namespace std;

class A
{
private:
    int id=102;
    string name ="NIHAN";
public:
    friend class B;

};
class B
{
  public:
 void display(A ob)
 {
   cout<<ob.id<<endl;
   cout<<ob.name<<endl;
 }
};



int main()
{  string name;
    cout<<"|সোল X PRESENTATION|"<<endl;
  cout<<"WELCOME TO MONITOR X"<<endl;
  cout<<"ENTER YOUR NAME : ";
  cin>>name;
  if (name='nihan'| name='Nihan' | name='NIHAN');
{
  int pass;
  cout<<"WELCOME,"<<name<<endl;
  cout<<"PASSWORD: ";
  cin>>pass;

  if(pass=123)
  string name;


    A ob1;
    B ob2;
    ob2.display(ob1);
}
else {
    cout<<"ERROR:unknown user";
}

    getch();
}
