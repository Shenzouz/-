#include <bits/stdc++.h>
using namespace std;

static const int maximum = 100005;
long long arr[maximum];

struct cmp{
    bool operator()(const long long& a,const long long& b) const{
        return a > b;
    }
};

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m,k;
    cin >> n >> m >> k;
    for(int i = 1;i <= n;i ++){
        cin >> arr[i];
    }
    long long ans = n;
    priority_queue<long long,vector<long long>,cmp> heap;
    for(int i = 2;i <= n;i ++){
        heap.push(arr[i] - arr[i - 1] - 1);
    }
    for(int cnt = 0;cnt < n - k;cnt ++){
        ans += heap.top();
        heap.pop();
    }
    cout << ans << "\n";
}