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
        long long n, k;
        cin >> n >> k;

        long long sd = n; // default: n is prime
        for (long long d = 2; d * d <= n; d++)
        {
            if (n % d == 0)
            {
                sd = d;
                break;
            }
        }

        cout << n + sd + 2 * (k - 1) << "\n";
    }
}

// 1350A - Orac and Factors: repeat k times n += (smallest divisor of n greater than 1); print the final n.
// Approach: find the smallest divisor once, then since n becomes even after one step, every remaining step adds 2, so answer = n + sd + 2*(k-1).