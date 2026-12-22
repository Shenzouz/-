#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int b,k;
    cin >> b >> k;
    int mod = 2;
    int ans = 0;
    for(int i = 1;i <= k;i ++){
        int key;
        cin >> key;
        ans = ans * b % mod;
        ans = (ans + key) % mod;
    }
    if(ans == 1){
        cout << "odd" << "\n";
    }
    else{
        cout << "even" << "\n";
    }
}