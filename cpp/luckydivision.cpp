#include<iostream>

using namespace std;


bool islucky(int num){
    while(num > 0){
   int digit =  num % 10;
       if (digit !=4 && digit !=7) return false;
       num /=10;
    }
    return true;
}

int main (){
    int n;
    cin >> n;
    if (islucky(n)){
        cout << "YES"<< endl;
        return 0;
    }
    // check if the number is divisible by any number

    for(int i =1; i<=n; i++){
        if(islucky(i) && n%i==0){
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}
