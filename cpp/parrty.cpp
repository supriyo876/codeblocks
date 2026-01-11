#include<iostream>
using namespace std;

int main (){
    int n,k;
    cin >> n >> k;

    int time_left = 240 - k;
    int time_spent = 0;
    int solved = 0;

    for(int i=1; i<=n; i++){

        time_spent = time_spent + 5*i;

            if(time_spent > time_left)
                break;

            solved++;

    }
    cout << solved << endl;
    return 0;
}
