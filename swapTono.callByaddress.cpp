#include"iostream"
using namespace std;
class swapping{
    public:
    void swap(int a, int b){
        int temp = a;
        a= b;
        b= temp;
cout<<"a = "<<a<<"\t"<<"b= "<<b<<endl;
    }
};
void main()
{
    swapping s;
    int x,y;
    cout<<"enter the number:";
    cin>>x>>y;
    cout<<"before  swapping:"<<"x ="<<x<<"\t"<<"y="<<y<<endl;
    s.swap(x,y);
    cout<<"after swapping:"<<"x="<<"x<<"\t"<<"y="<<y<<endl;
    }
    