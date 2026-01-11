#include<iostream>
using namespace std;

class car {
public:
    string model;
    int year;

    void display (){
        cout << model << "is driving" << "\n year is :" << year << endl;
    }
};


int main (){
    car mycar;
    mycar.model = "tesla";
    mycar.year  = 1534;
    mycar.display();
}
