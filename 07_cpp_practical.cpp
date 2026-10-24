#include <iostream>
using namespace std;
 
int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
 
class ComplexNumber {
public:
    double real, imag;
    ComplexNumber(double r = 0, double i = 0) : real(r), imag(i) {}
    ComplexNumber operator+(const ComplexNumber& other) const {
        return ComplexNumber(real + other.real, imag + other.imag);
    }
    void display() const {
        cout << real << (imag >= 0 ? " + " : " - ") << (imag >= 0 ? imag : -imag) << "i";
    }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    cout << "Integer addition: " << add(2, 3) << endl;
    cout << "Decimal addition: " << add(2.5, 1.5) << endl;
    ComplexNumber a(2, 3), b(4, 5);
    cout << "Complex sum: ";
    (a + b).display();
    cout << endl;
    return 0;
}
