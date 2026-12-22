#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int T;
    cin >> T;
    while(T --){
        int n;
        cin >> n;
        int minkey = 0x7fffffff,maxkey = 0x80000000;
        for(int i = 0;i < n;i ++){
            int key;
            cin >> key;
            minkey = min(minkey,key);
            maxkey = max(maxkey,key);
        }
        int x;
        cin >> x;
        if(x >= minkey && x <= maxkey){
            cout << "Yes" << "\n";
        }
        else{
            cout << "No" << "\n";
        }
    }
}