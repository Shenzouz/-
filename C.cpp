#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int T;
    cin >> T;
    while(T --){
        int n;
        cin >> n;
        int p = 0;
        while((1 << p) <= n / 2){
            p ++;
        }
        p ++;
        if(n != (1 << p) - 1){
            cout << (1 << p) - 1 << "\n";
        }
        else{
            int d = n;
            for(int i = 2;i * i <= n;i ++){
                if(n % i == 0){
                    d = i;
                    break;
                }
            }
            cout << n / d << "\n";
        }
    }
}