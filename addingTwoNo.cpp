#include<iostream>
using namespace std;
class example
{
public:
void add(int a,int b)
{
    int c;
    c = a+b;
    cout<<"sum of two no.=" <<c;
}
};
int main()
{
    example as;
    as.add(9,8);
return 0;
}