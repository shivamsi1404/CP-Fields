// 1341A - Nastya and Rice: n grains each weigh an integer in [a-b, a+b]; can the total land in [c-d, c+d]?
// Approach: totals reachable are [n*(a-b), n*(a+b)]; answer is YES if this range overlaps [c-d, c+d], otherwise NO.

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n, a, b, c, d;
        cin >> n >> a >> b >> c >> d;

        int lo = n * (a - b);   // lightest possible total
        int hi = n * (a + b);   // heaviest possible total

        if (hi < c - d || lo > c + d) cout << "NO\n";
        else cout << "YES\n";
    }

    return 0;
}