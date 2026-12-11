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
            cout << d + ( d - m ) << "\n";
        }
    }

    return 0;
}

// 1374B - Multiply by 2, divide by 6: from n, multiply by 2 or divide by 6 (if divisible); find the minimum moves to reach 1, or -1.
// Approach: count the 2s (m) and 3s (d) in n; if other primes remain or m > d answer -1, else 2*d - m

// catch - to get 1 n is consecutively divided by 6 that is divided by 2 and 3 thus check is that no of 2 must not be more than number of 3 because and extra removal of 2 is not allowed 

// only operations allowed is multiply by 2 and removal of 2 and 3 together thus multiplication by any other no isnt allowed as well so last reminder must be 1 after removal of all 2 and 3 

// if we have more number of 3 then we can just use the addition of 2 to balance the number of 2 and 3 

// to get the number of moves its the number of 2 and 3 removed simultaneously and extra number of 2 added to balance the number of 3 

// ( number of 3 - number of 2 gives the addition of 2 ) + number of 3/2 that were simultanously removed give the number of removal of 6  