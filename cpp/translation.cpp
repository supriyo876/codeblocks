
#include <iostream>
#include <string>
#include <algorithm>  // for std::reverse

using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    // Reverse s and check if it equals t
    reverse(s.begin(), s.end());

    if (s == t) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
