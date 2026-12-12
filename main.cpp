#include <iostream>
#include <string>
using namespace std;

int main() {
    int rollNo, marks;
    string name;

    cout << "STUDENT MANAGEMENT SYSTEM\n";

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "Enter Marks: ";
    cin >> marks;

    cout << "\n--- Student Details ---\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}