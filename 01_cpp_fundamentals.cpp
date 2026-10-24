#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Shreyash Kolaskar";
    int a, b;
    const int passingMarks = 40;
    double average;
    char grade = 'A';

    cout << "Name: " << name << endl;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "First number: " << a << endl;
    cout << "Second number: " << b << endl;
    cout << "Sum: " << a + b << endl;
    cout << "Product: " << a * b << endl;

    cout << "Is first number greater? "
         << (a > b) << endl;

    cout << "Are both numbers positive? "
         << (a > 0 && b > 0) << endl;

    average = (a + b) / 2.0;
    cout << "Average: " << average << endl;
    cout << "Constant passing marks: "
         << passingMarks << endl;
    cout << "Sample grade: " << grade << endl;

    return 0;
}