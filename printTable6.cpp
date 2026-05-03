//table of n number
/*#include<iostream>
using namespace std;
 int main()
{
    int a,i;
    cout<<"enter the value for table"<<endl;
    for(i=1;i<=10;i++)
    cout<< a << "*" << i << "=" << (a*1);
    cout<<endl;
return 0;
}*/

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number : "<<endl;
    cin>>n;
    for(int i=1; i<=10;i++)
    cout<<n<<"X"<<i<<" = "<<n*i<<endl;
}
