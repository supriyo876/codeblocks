#include<iostream>
#include<vector>
using namespace std;

int main (){
    int n;
    cin >> n;
    int  group = 1;
    vector <string> magnet(n);
    for(int  i=0; i<n; i++){
        cin >> magnet[i];
    }

    for(int i=1; i<n; i++){
        if(magnet[i] != magnet[i-1]){
            group++;

        }

    }
    cout << group << endl;
    return 0;

}

