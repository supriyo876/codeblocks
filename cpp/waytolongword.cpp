#include <iostream>
#include <string>

using namespace std;

int main (){
    int n;
    cin >> n;
    for(int i=1; i<=n; i++){
        string var;
        cin >> var;
       int length=var.length();
       if(length>10){
            cout << var[0] << length-2 << var[length-1] <<endl;

       }
       else{
        cout << var <<endl;
       }
    }
    return 0;
}
