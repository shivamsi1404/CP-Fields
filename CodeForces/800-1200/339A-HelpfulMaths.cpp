// 339A - Helpful Maths: rearrange the summands of a sum (digits 1-3 joined by '+') so they are in non-decreasing order.
// Approach: extract the digits into a vector, sort it, then print them joined by '+' (no trailing '+').

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;

    vector<int> nums;
    for (char c : s) {
        if (c != '+') nums.push_back(c - '0');
    }

    sort(nums.begin(), nums.end());

    for (int i = 0; i < (int)nums.size(); i++) {
        if (i > 0) cout << "+";
        cout << nums[i];
    }
    cout << "\n";

    return 0;
}