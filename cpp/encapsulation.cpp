#include<iostream>
using namespace std;
//it is a practice of "hiding the internal details from users and only exposing necessary functionalities


class bankaccount {
public :

    double balance;

public :

    bankaccount(double initbal){ // constructor
        balance = initbal;
   }
   void deposit(double amount){
       balance += amount;
   }

   double getbalance(){
       return balance;
   }

};

int main (){

    bankaccount myaccount(500);
    myaccount.deposit(200);
    cout <<myaccount.getbalance()<<endl;

    return 0;
}
