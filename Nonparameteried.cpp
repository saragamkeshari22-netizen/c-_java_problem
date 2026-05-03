#include<iostream>
#include"string"
using namespace std;
class cons{
    public:
    int  x,y,z;
    string name;
cons(){
x=99;
y=98;
z=100;
name ="saragam k singhaniya";
}
void display(){
    cout << x <<"\t"<< y<<"\t"<< z<<endl;
    cout<<name;
}
};
int main()
{
    cons obj;
    obj.display();
    return 0;
}

