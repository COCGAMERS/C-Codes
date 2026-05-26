#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    ofstream max;

    max.open("max.txt");
    max<<"hello world";
    max.close();




    return 0;
}
