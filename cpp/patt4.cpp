
#include<iostream>

using namespace std ;

void patt4(int n){

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
           // cout <<"* ";
           // cout <<i ;
            cout <<j ;

        }
        cout <<endl;
    }
}

int main (){
    int n;
    cin >> n;
    patt4(n);

    return 0;
}
