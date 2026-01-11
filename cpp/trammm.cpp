#include<iostream>

using namespace std;

int main() {
    int x ;
    cin >> x;
    int current_passengers = 0;
    int capacity=0;
    for (int i=0; i<x; i++){
        int a,b;
        cin >> a >> b;

        current_passengers = current_passengers - a;
        current_passengers = current_passengers + b;

        if(current_passengers > capacity){
            capacity = current_passengers;
        }

    }
    cout << capacity << endl;

    return 0;
}
