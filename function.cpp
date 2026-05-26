#include<iostream>
#include<conio.h>

using namespace std;

void waterfix(float a, float b)
{
    float sum= a + b;
    cout<<"SUM            : "<<a<<" + "<<b<<" = "<<sum<<endl;


}

void stremfix(float e, float f)
{
    float sub= e - f;
    cout<<"SUBTRACTION    : "<<e<<" - "<<f<<" = "<<sub<<endl;

}

void shadowfix(float c, float d)
{
    float mul= c * d;
    cout<<"MULTIPLICATION : "<<c<<" X "<<d<<" = "<<mul<<endl;

}

void maxfix(float i, float f)
{
    if(i==0 && f==0)
    {
        cout<<"DIVISION       : "<<i<<" / "<<f<<" = "<<"SYNTEX ERROR"<<endl;
    }
    else{
    float div= i / f;
    cout<<"DIVISION       : "<<i<<" / "<<f<<" = "<<div<<endl;
    }

}
void remainder(int x, int y)
{
    double main=x % y;
    if (main==0)
    {
    cout<<"REMAINDER      : "<<(float)x<<" % "<<(float)y<<" = "<<"NO REMAINDER[0]"<<endl;
    }
    else
    {
    cout<<"REMAINDER      : "<<(float)x<<" % "<<(float)y<<" = "<<main<<endl;
    }

}



int main()
{

    cout<<"MONITOR X PRESENTATION "<<endl;
    float g,h;
    cout<<"Enter a number    = ";
    cin>>g;
    cout<<"Enter next number = ";
    cin>>h;


    waterfix(g,h);
    stremfix(g,h);
    shadowfix(g,h);
    maxfix(g,h);
    remainder(g,h);



    getch ();
}

