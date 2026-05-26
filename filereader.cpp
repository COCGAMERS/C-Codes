#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    string max;
    ifstream file("basic.cpp");
    while(getline(file,max))
    {
        cout<<max<<endl;
    }



}

