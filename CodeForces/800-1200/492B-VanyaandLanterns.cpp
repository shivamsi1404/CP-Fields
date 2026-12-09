#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int l;
    cin >> l;

    vector<int> s(n);
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
    }

    sort(s.begin(), s.end());

    double ans = max(s[0], l - s[n - 1]); // ends: full distances

    for (int i = 1; i < n; i++)
    {
        double half = (s[i] - s[i - 1]) / 2.0; // middle gaps: half
        ans = max(ans, half);
    }

    cout << fixed << setprecision(10) << ans << "\n";
    return 0;
}

// 492B - Vanya and Lanterns: lanterns on a street [0, l] each light radius d; find the minimum d that lights the whole street.
// Approach: sort positions, answer is the max of the left end distance, the right end distance, and half of each gap between neighbors.