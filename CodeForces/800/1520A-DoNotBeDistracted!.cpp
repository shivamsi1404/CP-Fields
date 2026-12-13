#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        bool seen[26] = {false};
        bool ok = true;

        for (int i = 0; i < n; i++) {
            // a new block starts when i == 0 or the letter changes
            if (i == 0 || s[i] != s[i - 1]) {
                if (seen[s[i] - 'A']) {
                    ok = false;   // returning to an old task
                    break;
                }
                seen[s[i] - 'A'] = true;
            }
        }

        cout << (ok ? "YES" : "NO") << "\n";
    }
}

// 1520A - Do Not Be Distracted! (800): given the task letter solved each day, check that no task is resumed after switching away from it.
// Approach: scan the string, and if a letter differs from the previous one but was already seen, print NO; otherwise YES.