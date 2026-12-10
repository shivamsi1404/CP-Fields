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
        long long n;
        cin >> n;

        while (n % 2 == 0)
        {
            n = n / 2;
        }

        if (n > 1)
        {
            cout << "YES" << "\n";
        }
        else
        {
            cout << "NO" << "\n";
        }
    }
    return 0;
}

// 1475A - Odd Divisor: decide whether n (up to 10^14) has an odd divisor greater than 1.
// Approach: divide out all factors of 2; if anything greater than 1 remains answer YES, otherwise n was a power of two so NO.