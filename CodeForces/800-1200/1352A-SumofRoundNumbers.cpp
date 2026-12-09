#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<int> parts;
        int place = 1;
        while (n > 0)
        {
            int digit = n % 10;
            if (digit != 0)
                parts.push_back(digit * place);
            n /= 10;
            place *= 10;
        }

        cout << parts.size() << "\n";
        for (int x : parts)
            cout << x << " ";
        cout << "\n";
    }
}

// 1352A - Sum of Round Numbers: write n as a sum of the fewest round numbers (one nonzero digit followed by zeros).
// Approach: each nonzero digit becomes one round number (digit * its place value); collect them and print the count and the list.