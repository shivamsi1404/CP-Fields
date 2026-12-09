#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    string s;
    cin >> s;

    int alpha[26][26] = {0};

    for (int i = 0; i + 1 < (int)s.size(); i++)
    {
        int first = s[i] - 'A';
        int second = s[i + 1] - 'A';
        alpha[first][second]++;
    }

    int best = 0, bi = 0, bj = 0;
    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (alpha[i][j] > best)
            {
                best = alpha[i][j];
                bi = i;
                bj = j;
            }
        }
    }

    cout << char('A' + bi) << char('A' + bj) << "\n";

    return 0;
}

// 977B - Two-gram: find a two-letter substring (overlaps allowed) that appears the most times in the string.
// Approach: count every consecutive pair in a 26x26 array, then scan it for the cell with the highest count.