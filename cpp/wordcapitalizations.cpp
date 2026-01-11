
#include<iostream>
#include<cctype>
using namespace std;

int main (){

    string word;
    cin>> word ;
    word[1]=toupper(word[0]);
    cout << word <<endl;
}
