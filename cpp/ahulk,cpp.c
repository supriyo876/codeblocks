#include<iostream>
using namespace std;

int main (){
    int n;
    cin >> n;

    for(int i=1; i<n; i++){
        if(n%2==1){
            cout << "i hate"<<endl;
        }
        else{
            cout << "i love" <<endl;
        }
        if(i<n){
            cout << "that" <<endl;
        }
        else{
            cout << "it" <<endl;
        }
    }

    return 0;
}
