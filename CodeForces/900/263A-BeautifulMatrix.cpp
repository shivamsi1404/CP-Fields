#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int matrix[5][5];

    int x,y;
    int ans=0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5 ; j++){
            cin>>matrix[i][j];

            if (matrix[i][j] == 1){
                x = i;
                y = j;
            }
        }
    }
    
    ans = abs(x - 2) + abs(y - 2);
    cout << ans << "\n";

    return 0;
}

// 263A - Beautiful Matrix: 5x5 grid with a single 1; adjacent row/column swaps move it, find the minimum swaps to reach the center.
// Approach: record the 1's position (x, y) while reading, then the answer is |x-2| + |y-2| (Manhattan distance).