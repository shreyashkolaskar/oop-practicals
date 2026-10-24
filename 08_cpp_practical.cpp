#include <iostream>
#include <memory>
#include <string>
using namespace std;
 
class Vehicle {
public:
    virtual void show() const = 0;
    virtual ~Vehicle() = default;
};
 
class Car : public Vehicle {
public:
    void show() const override { cout << "Created a Car" << endl; }
};
 
class Bike : public Vehicle {
public:
    void show() const override { cout << "Created a Bike" << endl; }
};
 
unique_ptr<Vehicle> createVehicle(const string& type) {
    if (type == "car") return make_unique<Car>();
    if (type == "bike") return make_unique<Bike>();
    return nullptr;
}
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    auto first = createVehicle("car");
    auto second = createVehicle("bike");
    if (first) first->show();
    if (second) second->show();
    return 0;
}
