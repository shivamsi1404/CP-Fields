#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    int easycount=0;
    int hardcount=0;

    for (int i = 1; i <=n; i++)
    {
        int choice;
        cin>>choice;

        if(choice == 0){
            easycount++;
        }
        else{
            hardcount++;
        }
    }
    

    if(easycount!=n){
        cout<<"HARD"<<"\n";
    }
    else{
        cout<<"EASY"<<"\n";
    }

    return 0;
}

// 1030A - In Search of an Easy Problem: given n answers (0 = easy, 1 = hard), print HARD if anyone answered 1, else EASY.
// Approach: count the 0 answers; if that count is less than n, someone said hard, so print HARD, else EASY.