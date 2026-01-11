#include<iostream>
using namespace std;

int largest(int arr[],int n){
    int maxvalue = arr[0];


    int i;
    for (i=0; i<n; i++){
        if(arr[i] > maxvalue){
            maxvalue = arr[i];

        }
    }
    return maxvalue;
}


int main(){
    int arr[5] = {10,25,35,90,50};
    int n  = sizeof(arr) / sizeof(arr[0]);


    cout << largest(arr,n)<<endl;

    return 0;
}
