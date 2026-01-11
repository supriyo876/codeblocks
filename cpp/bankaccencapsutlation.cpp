#include<iostream>
using namespace std;

class bankaccount{

private:

        double balance;


public :

     bankaccount(double initbal){  //constructor
        balance  = initbal;
    }
    void deposit(double amount){
        balance += amount;
    }
    double getbal(){
        return balance;
    }
};

int main (){

    bankaccount myac(500);
    myac.deposit(200);
    cout << myac.getbal() << endl;

    return 0;
}

