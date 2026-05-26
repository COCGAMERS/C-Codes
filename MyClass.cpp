#include<iostream>

using namespace std;

class A
{
public:
    int id;
    double gpa;

    void avir(int xi,double yi)
    {
        cout<<xi<<"  "<<yi<<endl;
    }
    void sater(int x,double y)
    {
        x=id;
        y=gpa;
    }

};




int main()
{
     int x;
     double y;
    cin>>x>>y;
     A ob1;
     ob1.avir(x,y);


    return 0;
}
