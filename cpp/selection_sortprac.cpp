
#include<iostream>
using namespace std;

int main(){
    int n,i,j,min;
    int arr[] = {9,11,13,15,2};
    n=5;

    for(i=0; i<n-1; i++){
        min = i;

    for (j= i+1; j<n; j++){

        if(arr[j]< arr[min]){
            min = j;
           }
        }
        if(min != i){
          int  temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }
    cout<<"array sorted :"<<endl;
    for(int i=0; i<n; i++){
        cout<< arr[i]<<" ";
    }
    cout <<endl;

return 0;
 }
