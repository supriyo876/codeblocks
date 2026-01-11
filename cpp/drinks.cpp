#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int n;
    cin >> n;
    double pi = 0;
    for(int i=0; i<n; i++){
        int sum;
        cin >> sum ;
        pi += sum;
    }
    double result = pi/n;
    cout << fixed << setprecision(12) << result << endl;

    return 0;
}

