#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n,x;
        cin>>n>>x;

        int ans;

        if (n <= 2){
            ans = 1;
        }
        else{
            int m = n - 2;
            ans = (m + x - 1) / x + 1;
        }
        cout << ans << "\n";
    }
}