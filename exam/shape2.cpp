#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void display()
    {
        cout << "Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void display()
    {
        cout << "This is Circle" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void display()
    {
        cout << "This is Rectangle" << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    for(int i = 0; i < 2; i++)
    {
        s[i]->display();
    }

    return 0;
}

