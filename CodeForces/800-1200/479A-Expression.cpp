#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, c;
    cin >> a >> b >> c;

    int max = a * b * c;

    if ((a + b + c) > max)
    {
        max = a + b + c;
    }
    if (((a + b) * c) > max)
    {
        max = (a + b) * c;
    }
    if (((a * b) + c) > max)
    {
        max = (a * b) + c;
    }
    if ((a + (b * c)) > max)
    {
        max = a + (b * c);
    }
    if ((a * (b + c)) > max)
    {
        max = a * (b + c);
    }

    cout << max;
    return 0;
}

// 479A - Expression: place +, * and brackets between a, b, c (order fixed) to get the maximum value.
// Approach: brute force all six valid expressions and keep the largest.