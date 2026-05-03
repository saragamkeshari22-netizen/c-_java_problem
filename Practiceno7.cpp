#include<iostream>
#include<conio.h>
using namespace std;
class Example
{
public :
void add(int a,int b)
{
    int c;
    c = (a+b);
    cout<<"sum of two number="<<c;
}
};
int main()
{
Example ex;
ex.add(87,14);
return 0;
}