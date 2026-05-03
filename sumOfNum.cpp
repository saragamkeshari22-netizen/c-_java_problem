#include"iostream"
#include"conio.h"
using namespace std;
class example                    //example is a class
{
    public:                     //Access specifier
   // int n;                   //mamber variable
    void add(int a,int b)     //member function
    {
        int c;
        c=(a+b);
        cout<<"sum of two numbers ="<<c;

        };
        void main()
        {
        example ex;           //example is object class type //ex object
        ex.add(5,3);         //ex. is member operator
        getch();
        }
        };



