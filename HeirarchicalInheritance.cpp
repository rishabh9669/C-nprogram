#include <iostream>
using namespace std;

class Shape {
public:
    void draw() { cout << "Drawing a shape." << endl; }
};

class Circle : public Shape {
public:
    void area() { cout << "Area of circle." << endl; }
};

class Rectangle : public Shape {
public:
    void area() { cout << "Area of rectangle." << endl; }
};

int main() {
    Circle c;
    Rectangle r;
    c.draw();
    c.area();
    r.draw();
    r.area();
    return 0;
}
