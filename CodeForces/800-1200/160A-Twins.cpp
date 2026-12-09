#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int sum = 0;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    sort(arr.begin(), arr.end(), greater<int>());
    int count = 0;

    int counter = 0;

    for (int i = 0; i < n; i++)
    {
        counter += arr[i];
        count++;
        if (counter > sum / 2)
            break;
    }

    cout << count << "\n";

    return 0;
}

// 160A - Twins: pick the minimum number of coins so that your sum is strictly greater than your twin's sum.
// Approach: sort coins in descending order and greedily take until your sum > total/2.