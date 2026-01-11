#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int num = 0; // Initial value of x is 0

    for (int i = 0; i < n; i++) {
        string inp;
        cin >> inp;

        // Check if the operation is "++" or "--" in the string
        if (inp.find("++") != string::npos) {
            num += 1; // Increment if "++" is found
        } else if (inp.find("--") != string::npos) {
            num -= 1; // Decrement if "--" is found
        }
    }

    // Output the final result after all operations
    cout << num << endl;

    return 0;
}
