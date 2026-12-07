#include <iostream>
using namespace std;

class Shape
{
private:
    string color;

public:
    void setColor(string c)
    {
        color = c;
    }

    string getColor()
    {
        return color;
    }

    virtual void area() = 0;
};

class Circle : public Shape
{
public:
    void area()
    {
        int r = 5;
        cout << "Circle Area: " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        int l = 10, w = 5;
        cout << "Rectangle Area: " << l * w << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    c.setColor("Red");
    r.setColor("Blue");

    cout << "Circle Color: " << c.getColor() << endl;
    c.area();

    cout << "Rectangle Color: " << r.getColor() << endl;
    r.area();

    return 0;
}

