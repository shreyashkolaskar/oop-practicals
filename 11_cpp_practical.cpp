#include <iostream>
#include <fstream>
#include <string>
using namespace std;
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    ofstream out("students.csv");
    if (!out) {
        cout << "Unable to open file for writing." << endl;
        return 1;
    }
    out << "ID,Name,Marks\n";
    out << "101,Asha,85\n";
    out << "102,Ravi,91\n";
    out << "103,Neha,78\n";
    out.close();
 
    ifstream in("students.csv");
    if (!in) {
        cout << "Unable to open file for reading." << endl;
        return 1;
    }
    string line;
    cout << "Student records:" << endl;
    while (getline(in, line)) cout << line << endl;
    in.close();
 
    fstream posFile("position_demo.txt", ios::in | ios::out | ios::trunc);
    posFile << "ABCDE";
    cout << "Write position (tellp): " << posFile.tellp() << endl;
    posFile.seekg(0);
    cout << "Read position (tellg): " << posFile.tellg() << endl;
    posFile.seekp(1);
    cout << "Write position after seekp: " << posFile.tellp() << endl;
    posFile.seekg(2);
    cout << "Read position after seekg: " << posFile.tellg() << endl;
    posFile.close();
    return 0;
}
