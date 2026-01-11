#include<iostream>
#include<string>

using namespace std;

int main () {

    string name ;
    cin>> name;
    int number = 0;
    bool letter[26] = {false};
    for(char c:name){
        int index = c - 'a';
        if (!letter[index]){
           letter[index] = true;
            number++;
            }
    }
    if (number%2 == 0){
        cout<< "CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<< endl;
    }
    return 0;
    }
