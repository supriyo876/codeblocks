#include<iostream>
using namespace std;

//is focuses on hiding implemantational detailes while exposing on necessary details

class vehicle{
public:

    virtual void startengin() = 0;

};

class car : public vehicle{
public:
    void startengin()override{
        cout << "uifhw" <<endl;
    }
};

int main(){
    car mycar;
    mycar.startengin();

    return 0;
}
