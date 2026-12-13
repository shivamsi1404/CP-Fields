#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string b;
        cin >> b;
        string a = "";
        a += b[0];                       // first char
        for (int i = 1; i < b.size(); i += 2)
            a += b[i];                   // second char of each pair
        cout << a << "\n";
    }
}

// 1367A - Short Substrings (800): a is built by concatenating all length-2 substrings of a hidden string b; restore b.
// Approach: b starts with a[0], then take every second character of a from index 1 (a[1], a[3], a[5], ...).