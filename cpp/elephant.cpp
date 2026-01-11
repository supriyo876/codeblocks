#include<iostream>
using namespace std;
/*int main (){
    int x;
    cin >> x;
    cout << (x+4)/5 << endl;
    return 0;
}*/
int step(int b){
    int p = b/5;
    int q = b%5;

    if(q > 0){
        return p + 1;
    }
    else {
        p;
    }
}


int main(){
    int x;
    cin >> x;

    cout << step(x)<< endl;
}
