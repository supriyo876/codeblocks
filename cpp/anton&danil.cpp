#include<iostream>
#include<string>

 using namespace std;

 int main (){
     int n ;
     cin >> n ;

     string s;
     cin >> s;

     int acount=0;
     int dcount=0;

     for (char range:s){
        if (range =='A' ){
            acount++;
        }
        else if (range == 'D'){
            dcount++;
        }
     }

     // printing result
     if(acount > dcount){
        cout << "Anton" << endl;
     }
     else if(acount < dcount){
        cout << "Danik" << endl;
     }
     else {
        cout << "friendship" << endl;
     }

     return 0;
 }
