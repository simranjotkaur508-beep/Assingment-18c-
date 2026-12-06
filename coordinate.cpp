#include <iostream>
#include <cmath>
#include<string.h>
using namespace std;

class Coordinate
{
private:
    float x, y;

public:

    Coordinate(float a, float b)
    {
        x = a;
        y = b;
    }

    // First function: No argument
    float getDistance()
    {
        return sqrt(x*x + y*y);
    }

    // Second function: One argument
    float getDistance(Coordinate c)
    {
        return sqrt(pow(x-c.x, 2) + pow(y-c.y, 2));
    }
};

class shape
{
    private:
    char name[20];
    public:
    void setname(char n[])
    {
        strcpy(name,n);
    }
    void getname()
    {
        cout<<"name of shape="<<name<<endl;
    }
};

int main()
{
    Coordinate c1(3, 4);
    Coordinate c2(6, 8);
    shape s1;
    s1.setname("Circle");
    s1.getname();
    cout << "Distance from origin: "
         << c1.getDistance() << endl;

    cout << "Distance between coordinates: "
         << c1.getDistance(c2);

    return 0;
}