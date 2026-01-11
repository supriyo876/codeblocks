#include<iostream>
using namespace std;

void bubblesort(int arr[],int n){
    for(int i=0; i<n-1; i++){
        for (int j=0; j<n-i; j++){
            if (arr[j]> arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

int main (){
    int arr[] = {11,13,6,-9,2};
    int n = sizeof(arr) / sizeof(0);
    cout << "main array:";
    for (int i=0; i<n; i++) cout <<arr[i]<<" ";


    bubblesort (arr,n);

    cout << "\nsorted array: ";
    for(int i= 0; i<n; i++) cout << arr[i] << " ";

    return 0;

    }
