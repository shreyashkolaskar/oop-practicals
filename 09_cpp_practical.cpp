#include <iostream>
#include <stack>
#include <string>
using namespace std;
 
template <typename T>
class SafeStack {
    stack<T> items;
public:
    void push(const T& value) { items.push(value); }
    bool empty() const { return items.empty(); }
    bool pop() {
        if (items.empty()) return false;
        items.pop();
        return true;
    }
    T top() const { return items.top(); }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    SafeStack<int> integers;
    integers.push(10);
    cout << "Integer top: " << integers.top() << endl;
    integers.pop();
 
    SafeStack<float> decimals;
    decimals.push(2.5f);
    cout << "Float top: " << decimals.top() << endl;
 
    SafeStack<string> words;
    words.push("Hello");
    cout << "String top: " << words.top() << endl;
    cout << "Pop empty integer stack: " << (integers.pop() ? "Success" : "Stack is empty") << endl;
    return 0;
}
