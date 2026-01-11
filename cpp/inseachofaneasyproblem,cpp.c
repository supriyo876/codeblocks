#include<iostream>

using namespace std;

int main (){

    int n;

    cin >> n;

    bool iseasy = false ;

    for(int i=0; i<n; i++){
        int opinion;
        cin >> opinion ;

        if(opinion == 1){
             iseasy = true;
        }
    }
    if (iseasy){
        cout << "HARD"<<endl;
    }
    else{
        cout<< "EASY"<<endl;
    }




    return 0;

}
