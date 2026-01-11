#include<iostream>
#include<set>
using namespace std;

int main(){
    int s1,s2,s3,s4;
    cin >> s1>> s2 >> s3 >> s4;

    set<int>shoes ={s1,s2,s3,s4};

    int result = 4-shoes.size();
    cout << result<<endl;


    return 0;
}
