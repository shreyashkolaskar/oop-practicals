#include <iostream>
using namespace std;
 
class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};
 
class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const override { return 3.14159 * radius * radius; }
};
 
class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override { return length * width; }
};
 
class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override { return 0.5 * base * height; }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    Circle c(2);
    Rectangle r(4, 3);
    Triangle t(6, 2);
    Shape* shapes[] = {&c, &r, &t};
    cout << "Circle area: " << shapes[0]->area() << endl;
    cout << "Rectangle area: " << shapes[1]->area() << endl;
    cout << "Triangle area: " << shapes[2]->area() << endl;
    return 0;
}
