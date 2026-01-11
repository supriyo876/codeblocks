#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5; // Number of elements in the array
    int searchValue;
    printf("enter a elemant :");
    scanf("%d",&searchValue);

    int i;

    for(i = 0; i < n; i++) {
        if(arr[i] == searchValue) {
            printf("Value %d found at index %d.\n", searchValue , i);
            break;
        }
    }

    return 0;
}
