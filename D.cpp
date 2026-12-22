#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    vector<int> cnts(m + 2,0);
    for(int i = 1;i <= n;i ++){
        int key;
        cin >> key;
        cnts[key] ++;
    }
    vector<vector<vector<int>>> dp(m + 2,vector<vector<int>>(3,vector<int>(3,-1)));
    dp[1][0][0] = 0;
    for(int i = 1;i <= m;i ++){
        for(int j = 0;j < 3;j ++){
            for(int k = 0;k < 3;k ++){
                if(dp[i][j][k] != -1){
                    for(int p = 0;p < 3;p ++){
                        if(j + k + p <= cnts[i]){
                            dp[i + 1][k][p] = max(dp[i + 1][k][p],dp[i][j][k] + p + (cnts[i] - j - k - p) / 3);
                        }
                    }
                }
            }
        }
    }
    cout << dp[m + 1][0][0] << "\n";
}