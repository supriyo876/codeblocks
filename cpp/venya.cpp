
#include<iostream>

using namespace std;

int main (){

    int n,h;
    cin >> n >> h;
    int countn=0;
    for(int i=0; i<n; i++){
        int a;
        cin >> a;
        if(a>h){
            countn +=2;
        }
        else{
            countn +=1;
        }

    }
    cout << countn ;
    return 0;
}
