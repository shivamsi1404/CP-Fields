#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        cout << 1 << " " << x - 1 << "\n";
    }
}

// 1325A - EhAb AnD gCd (800): given x, print any positive integers a and b with gcd(a, b) + lcm(a, b) = x.
// Approach: choose a = 1 and b = x - 1, since gcd = 1 and lcm = x - 1 add up to x.