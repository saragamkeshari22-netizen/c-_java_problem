#include<iostream>
#include<conio.h>
using namespace std;
class withfriend
{
    public:
    int i;
    friend void fun();
};
void main()
{
    withfriend wf;
    wf.i=85;
    cout<<"wf.i";

} 
void main()
{
    fun();
    return 0;
}