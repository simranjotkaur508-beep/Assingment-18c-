#include<iostream>
using namespace std;
class person
{
    private:
    string name;
    int age;
    public:
    void setdata(string name,int age)
    {
        this->name=name;
        this->age=age;
    }
    void getdata()
    {
        cout<<"Name="<<name<<endl;
        cout<<"Age="<<age<<endl;
    }
};

class employee:public person
{
    private:
    int salary;
    public:
    void setsalary(int salary)
    {
        this->salary=salary;
    }
    void getsalary()
    {
        cout<<"Salary="<<salary<<endl;
    }
};

int main()
{
    employee e1;
    e1.setdata("John", 30);
    e1.setsalary(50000);
    e1.getdata();
    e1.getsalary();
    return 0;
}

