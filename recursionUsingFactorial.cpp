#include"iostream"
using namespace std;
class factorial
{
    public:
    int fact(int n)
    {
if(n==0)
{
return 1;
    }
    return (n*fact(n-1));
    }
};

int main()
{
    int n;
    cout<<"enter the positive integer number:"<<endl;
    cin>>n;
    factorial obj;
    cout<<obj.fact(n);
    return 0;
}
