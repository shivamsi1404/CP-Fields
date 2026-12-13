#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int x = 0, y = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            if (i % 2 != a % 2) {
                if (i % 2 == 0) x++;   // odd value at even index
                else y++;              // even value at odd index
            }
        }
        cout << (x == y ? x : -1) << "\n";
    }
}

// 1367B - Even Array (800): in a good array every index parity matches its element's parity; find the minimum swaps to get there, or -1.
// Approach: count even indices holding odd values and odd indices holding even values; if the two counts are equal that is the answer, otherwise -1.