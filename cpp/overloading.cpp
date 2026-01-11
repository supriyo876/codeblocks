#include<iostream>
using namespace std;

class point{
private :
    int x;
    int y;
    int z;
public :
    point(int a=0, int b=0, int c=0){
        x=a;
        y=b;
        z=c;
    }
    point operator + (const point& rhs){
        point p;
        p.x = x+rhs.x;
        p.y = y+rhs.y;
        p.z = z +rhs.z;
        return p;
    }
    point operator - (const point& rhs){
        point p;
        p.x = x-rhs.x;
        p.y = y-rhs.y;
        p.z = z-rhs.z;
        return p;
    }
    void print(){
        cout << "x : "<< x << "   y :"<< y << "   z : "<<z <<endl;
    }

};

int main (){

    point p1(13,20,20),p2(30,19,48),p3,p4;
    p3 = p1 + p2;
    p4 = p3 - p2;

    p3.print();
    p4.print();



    return 0;
}
