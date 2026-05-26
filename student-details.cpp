#include<iostream>
#include<conio.h>
#include<string>
#include<fstream>

using namespace std;

int main()
{
    cout<<"|MONITOR X PRESENTATION|"<<endl;

    string name;
    char pre;

    ofstream student;
    student.open("DZS.txt",ios::out|ios::app);
    int snumber;
    double date;
    cout<<"NUMBER OF STUDENTS: ";
    cin>>snumber;
    cout<<"DATE: ";
    cin>>date;

    for(int i=1; i<=snumber; i++)
    {
        cout<<"ROLL "<<i<<" : ";
        cin>>pre;
        getline(cin,name);
        student<<"DATE : "<<date<<"        "<<"ROLL "<<i <<" : "<<pre<<endl;
    }
    student.close();


    getch ();
    cout<<endl<<endl<<endl<<"#SAVED#-to DZS.txt"<<endl<<endl<<endlp;
    return 0;
}
