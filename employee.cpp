#include<iostream>
using namespace std;
class Employee
{
    int eid;
    char ename[20];
    float salary;
    public:
    void readdata()
    {
        cout<<"enter employee details";
        cin>>eid>>ename>>salary;
    }
    void displaydata()
    {
        cout<<"employee details are:"<<endl;
        cout<<eid<<endl<<ename<<endl<<salary<<endl;
    }
};
int main()
{
    Employee e;
    e.readdata();
    e.displaydata();
}

