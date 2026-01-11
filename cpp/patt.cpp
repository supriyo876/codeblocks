#include<iostream>

using namespace std;

/*int main (){
    int i,j,n;
    cin >> n;
    for(i=0; i<n; i++){
        for(j=0; j<n; j++){
                cout << "*" ;

        }
        cout << endl;
    }

    return 0;

}*/

void pattern1(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << "*" ;
        }
        cout << endl;
    }
}

int main (){
    int n;
    cin >> n;
    pattern1(n);

    return 0;
}


