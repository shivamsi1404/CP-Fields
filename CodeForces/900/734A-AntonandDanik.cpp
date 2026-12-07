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