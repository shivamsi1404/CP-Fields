#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        long long time = 0;
        long long a, b, c, d;
        cin >> a >> b >> c >> d;

        if (b >= a)
        {
            cout << b << "\n";
            continue;
        }

        if (c <= d)
        {
            cout << -1 << "\n";
            continue;
        }

        long long cycles = (a - b + (c - d) - 1) / (c - d); // The + G - 1 ensures that any non-zero remainder pushes the result to the next integer.
        cout << b + cycles * c << "\n";
    }

    return 0;
}

// 1354A - Alarm Clock: you need a minutes of sleep; first alarm after b, each snooze costs c minutes with d spent falling asleep; find the wake-up time or -1.
// Approach: if b >= a print b; if c <= d print -1; otherwise use ceiling division to count the cycles needed at net gain c-d.