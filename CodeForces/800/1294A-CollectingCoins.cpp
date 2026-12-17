#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int n, a, b, c;
        cin >> a >> b >> c >> n;

        int x = n + a + b + c;
        int y = x / 3;

        if (x % 3 == 0 && y >= max({a, b, c}))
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