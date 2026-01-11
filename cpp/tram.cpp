#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int current_passengers = 0;
    int max_capacity = 0;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;

        // Update the number of passengers on the tram
        current_passengers -= a; // passengers exit
        current_passengers += b; // passengers enter

        // Update max_capacity if needed
        if (current_passengers > max_capacity) {
            max_capacity = current_passengers;
        }
    }

    cout << max_capacity << endl;

    return 0;
}

