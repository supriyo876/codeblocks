#include<iostream>
using namespace std;

class counter{
private :
    int value;
public :
    counter () : value(0){};
    void display(){
        cout << "value is : " <<value << endl;
    }
    counter & operator ++(int){

    counter temp = *this;
        value ++;
        return temp;
    }

};
int main (){
    counter c;

    c.display();

    c++;
    c.display();



    return 0;
}
