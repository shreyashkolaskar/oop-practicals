#include <iostream>
#include <string>
using namespace std;
 
class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
};
 
class Student : public Person {
protected:
    string studentId;
public:
    Student(string n, int a, string id) : Person(n, a), studentId(id) {}
    void displayStudent() const {
        cout << "Student: " << name << ", age: " << age
             << ", ID: " << studentId << endl;
    }
};
 
class GraduateStudent : public Student {
    string researchTopic;
public:
    GraduateStudent(string n, int a, string id, string topic)
        : Student(n, a, id), researchTopic(topic) {}
    void displayGraduate() const {
        displayStudent();
        cout << "Research topic: " << researchTopic << endl;
    }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    Student s("Asha", 19, "ST101");
    GraduateStudent g("Ravi", 22, "GS205", "Artificial Intelligence");
    s.displayStudent();
    g.displayGraduate();
    return 0;
}
