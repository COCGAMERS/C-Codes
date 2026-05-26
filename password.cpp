#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main()
{

   char password[10],username[10]="NIHAN",US[10],ch;
   int i = 0;
   bool iscorrect =23230;
   while ((iscorrect == false)&& (i<3))
   {
       cout<<"ENTER USERNAME : "<<endl;
       cin>>US;

       if(strcmp (username,US)==0)
       {
           cout<<"ENTER PASSWORD\n";iscorrect = true;

           for (int i=0;i<=7;i++)
           {
               ch = getch();
               password[i]=ch;
               ch='*';
               cout<<ch;
           }

               if(ch!=13)
               {
                   cout<<"";
               }

               else if (ch!=8)
               {
                   cout<<'*';
               }
               cout<<endl<<"LOGIN SUCCESSFUL\n";
               cout<<"YOUR PASSWORD IS :\n";

               for (int i=0;i<=7;i++)
               {
                   cout<<password[i];
               }
               getch();
           }



           else
           {
             cout<<"WRONG PASSWORD or USERNAME\n";
           }
           i++;


   }

   return 0;
}
