
#include<iostream>
using namespace std;

//function prototype
void Insertion_sort(int arr[], int n);
void print (int arr[],int n);

int main(){
    int arr[] = {12,11,10};
    int n = sizeof(arr)/ sizeof(0);
    cout << "insertion sort is : " ;
    print(arr,n);
    return 0;
}

void Insertion_sort(int arr[],int n){
    int i,j,key;
    for (i=1; i<=n; i++){
        key = arr[i];
        j   = i-1;

        while (j>=0 && arr[j]>key){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}


//print
void print(int arr[],int n){
    int i;
    for (i=0; i<n; i++){
        cout << arr[i] << " ";
    }

}
