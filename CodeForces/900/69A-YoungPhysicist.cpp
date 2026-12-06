#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    int x = 0;
    int y = 0;
    int z = 0;

    while(n--)
    {
        int a,b,c;
        cin>>a>>b>>c;

        x+=a;
        y+=b;
        z+=c;
    }

    if(x==0 && y==0 && z==0)
    {
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO"<<"\n";
    }

    return 0;
}

// 69A - Young Physicist: given n force vectors (x, y, z), print YES if their sum is the zero vector, else NO.
// Approach: keep a running sum for each axis and check that all three are zero at the end.