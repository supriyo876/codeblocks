#include<iostream>

using namespace std;

bool distinct(int n){
    string str_dis = to_string(n);
    for(int i=0; i<=str_dis.size(); i++){
        for(int j=i+1; j<=str_dis.size(); j++){
            if(str_dis[i]==str_dis[j]){
                return false;
            }

        }
    }
    return true;
}

int main (){
    int year;
    cin >> year;
    while(true){
        year++;

        if(distinct(year)){
            cout << year << endl;
            break;
        }
    }
    return 0;
}
