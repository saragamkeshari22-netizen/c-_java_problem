#include<iostream>
using namespace std;
class withfriend
{
    int i;
    public:
    friend void fun();
};
void main()
{
     withfriend wf;
      wf.i = 25;
        cout<<wf.i;
   
    int main()
    {
        fun();
        return 0;
    }
};