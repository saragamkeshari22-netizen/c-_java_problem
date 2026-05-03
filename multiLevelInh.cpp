#include<iostream>
using namespace std;
class YearFrist{
    public:
    string name ="saragam keshari";
    string standard = "BCAFrist";
    string subject = "C programing";
};
class YearSecond: public YearFrist
{
    public:
    int rollno =62;
    string student ="less TF";
    string subject = "c++,oops";
}; 
class YearThrid : public YearSecond
{
public:
int rollno = 60;
string subject ="Html,css,java";
string standard ="finice";
void MinSuc()
{
    cout<<"name:"<<name<<endl;
    cout<<"standard:"<<standard<<endl;
    cout<<"subject:"<<subject<<endl;
    cout<<"rollno:"<<rollno<<endl;
    cout<<"student:"<<student<<endl;
    cout<<"subject:"<<subject<<endl;
    cout<<"rollno:"<<rollno<<endl;
    cout<<"student:"<<student<<endl;
    cout<<"standard:"<<standard<<endl;   
}
};
int main()
{
YearThrid y;
y.MinSuc();   

return 0;
}

