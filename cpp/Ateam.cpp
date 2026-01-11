#include<iostream>;
using namespace std;
int main (){
    int n;
    cin >> n;
   int they_can = 0;
    for( int i=1; i<=n; i++){
        int patya,vasya,tonya;
        cin >>patya>>vasya>>tonya;

    if(patya+vasya+tonya>=2){
            they_can++;
     }

    }
    cout <<they_can<<endl;
    return 0;

}
