#include"iostream"
using namespace std;
class cost{
    public:
    int i,x,z;
    cons(int i,int x, int z)
    {
      this->i=i;
        this->x=x;
        this->z=z;
    }

void getInfo()
{
    cout<<i<<"\t"<<x<<"\t"<<z<<endl;
}
};
void main()
{
    cons c1(85,95,98);
    c1 display();
}