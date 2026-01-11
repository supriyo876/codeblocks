#include <iostream>
using namespace std;

class Student {
public:
    // Data members (variables)
    string name;
    int roll;
    int age ;

    // Member function (method)
    void display() {
        cout << "Student Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "Roll Number: " << age << endl;
    }
};

int main() {
    // Create an object of Student
    Student s1;

    // Assign values
    s1.name = "Alice";
    s1.roll = 101;
    s1.age   = 50;

    // Call the display function
    s1.display();

    return 0;
}
