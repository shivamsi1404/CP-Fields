#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;

        int m = 0, d = 0;

        while (n % 2 == 0)
        {
            n = n / 2;
            m++;
        }
        while (n % 3 == 0)
        {
            n = n / 3;
            d++;
        }

        if (n != 1 || m > d)
            cout << -1 << "\n";
        else
        {
            cout << 2 * d - m << "\n";
        }
    }

    return 0;
}

// 1374B - Multiply by 2, divide by 6: from n, multiply by 2 or divide by 6 (if divisible); find the minimum moves to reach 1, or -1.
// Approach: count the 2s (m) and 3s (d) in n; if other primes remain or m > d answer -1, else 2*d - m.26