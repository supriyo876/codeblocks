#include<iostream>
#include<cctype>
#include<string>

using namespace std ;

int main (){

    string x;
    cin >> x;

    int up_count = 0;
    int low_count = 0;
    for (char c:x){
    char   upper  = toupper(c);  //every time iterate one single char not the entie stirng
    char   lower  = tolower(c);
    if (isupper(c)){
        up_count++;
    }
    else if (islower(c)){
        low_count++;
    }
    }


    if (up_count > low_count){
        for(char &c:x){
           c = toupper(c);
        }
    }
    else {
        for(char &c:x){
            c = tolower(c);
        }
    }

    cout << x << endl;

 return 0;
}




