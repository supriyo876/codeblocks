#include<iostream>
using namespace std;

int main(){
    int n;
    int arr[n] = {9,11,13,15,2};
    int n=5;

    for(i=0; i<n-1; i++){
        min = i;
    }
    for (j= i+1; j<n; j++){

        if(arr[j]< arr[min]){
            min = j;
        }
        if(min != i){
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }
retrun 0;
 }
