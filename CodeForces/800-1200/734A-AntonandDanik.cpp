#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    string s;
    cin>>s;

    int a=0,d=0;

    while(n--){
        if(s[n] == 'A'){
            a++;
        }
        else{
            d++;
        }
    }

    if (a==d){
        cout<<"Friendship"<<"\n";
    }
    else if(a>d){
        cout<<"Anton"<<"\n";
    }
    else{
        cout<<"Danik"<<"\n";
    }
    return 0;
}

// 734A - Anton and Danik: given a string of A/D game results, print who won more games, or Friendship on a tie.
// Approach: count the A's and D's in one pass, then compare the two counters.