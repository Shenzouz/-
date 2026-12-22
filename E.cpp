#include <bits/stdc++.h>
using namespace std;

static const int maximum = 100005;
long long a[maximum];
long long b[maximum];
long long ad[maximum];
long long bd[maximum];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
        ad[i] = a[i] - a[i - 1];
    }
    for(int i = 1;i <= n;i ++){
        cin >> b[i];
        bd[i] = b[i] - b[i - 1];
    }
    sort(ad + 2,ad + 1 + n);
    sort(bd + 2,bd + 1 + n);
    bool flag = true;
    for(int i = 1;i <= n;i ++){
        if(ad[i] != bd[i]){
            flag = false;
            break;
        }
    }
    cout << (flag ? "Yes" : "No") << "\n";
}