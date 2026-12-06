#include<iostream>
using namespace std;
class circle
{
    private:
    float radius;
    public:
    void setradius(float radius)
    {
        this->radius=radius;
    }
    float getradius()
    {
       return radius;
    }
    void area()
    {
        float area=3.14*radius*radius;
        cout<<"Area="<<area<<endl;
    }
};

class thickness:public circle
{
    private:
    float r;
    public:
    void setthickeness(float r)
    {
        this->r=r;
    }
    void getthickness()
    {
        float thickness=3.14*(getradius()+r)*(getradius()+r)-3.14*getradius()*getradius();
        cout<<"Thickness="<<thickness<<endl;
    }
  
};

int main()
{
    thickness t1;
    t1.setradius(5);
    t1.setradius(2);
    t1.circle::getradius();
    t1.area();
    t1.getthickness();
    return 0;
}