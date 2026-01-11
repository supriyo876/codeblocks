
#include<iostream>

using namespace std;


void patt2(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            //cout << j;
            cout << i;
        }
        cout << endl;
    }
}


int main (){
    int n;
    cin >> n;
    patt2(n);

    return 0;
}
