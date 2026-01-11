#include<iostream>
using namespace std;

class counter{
private :
    int value;
public  :
    counter () : value(0) {};
    void display() {
        cout << "value is :"<< value <<endl;
    }
    counter operator++ (){
        ++value;

        return *this;
    }
};

int main (){
    counter c;

    c.display();

    ++c;
    c.display();

    ++(++c);
    c.display();

}
