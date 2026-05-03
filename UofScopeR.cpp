#include<iostream>
#include<conio.h>
class Ex2
{
public:
int add(int,int);
};
Ex2 :: add(int a, int b)
{
    int c;
    c=(a+b);
    return c;
}
void main()
{
    Ex2 ex;
    cout<<ex,add(5,6);
getch();
}