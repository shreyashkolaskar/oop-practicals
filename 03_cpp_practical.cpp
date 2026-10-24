#include <iostream>
#include <utility>
using namespace std;
 
class Number {
    int* value;
public:
    Number() : value(new int(0)) { cout << "Default constructor\n"; }
    Number(int n) : value(new int(n)) { cout << "Parameterized constructor\n"; }
    Number(const Number& other) : value(new int(*other.value)) {
        cout << "Copy constructor\n";
    }
    Number& operator=(const Number& other) {
        if (this != &other) *value = *other.value;
        cout << "Copy assignment\n";
        return *this;
    }
    Number(Number&& other) noexcept : value(other.value) {
        other.value = nullptr;
        cout << "Move constructor\n";
    }
    Number& operator=(Number&& other) noexcept {
        if (this != &other) {
            delete value;
            value = other.value;
            other.value = nullptr;
        }
        cout << "Move assignment\n";
        return *this;
    }
    ~Number() { delete value; }
    int get() const { return value ? *value : 0; }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    Number a;
    Number b(10);
    Number c(b);
    a = c;
    Number d(std::move(b));
    a = std::move(d);
    cout << "Final value: " << a.get() << endl;
    return 0;
}

