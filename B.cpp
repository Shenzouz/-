#include <bits/stdc++.h>
using namespace std;

static const int maximum = 100005;
int arr[maximum];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int T;
    cin >> T;
    while(T --){
        int n;
        cin >> n;
        int cnt1 = 0,cnt0 = 0;
        int even1 = 0,even2 = 0;
        for(int i = 0;i < n;i ++){
            int key;
            cin >> key;
            if(key % 2 == 1){
                arr[cnt1 ++] = key;
            }
            else{
                cnt0 ++;
                even2 = even1;
                even1 = key;
            }
        }
        if(cnt0 >= 2){
            cout << even2 << " " << even1 << "\n";
            continue;
        }
        if(cnt0 == 1){
            bool flag = false;
            int ans1 = 0,ans2 = 0;
            for(int i = 0;i < cnt1;i ++){
                if(even1 > arr[i]){ 
                    if((even1 % arr[i]) % 2 == 0){
                        flag = true;
                        ans1 = arr[i],ans2 = even1;
                    }
                }
                else{
                    break;
                }
            }
            if(flag){
                cout << ans1 << " " << ans2 << "\n";
                continue;
            }
        }
        if(cnt1 <= 200){
            bool flag = false;
            for(int i = 0;i < cnt1;i ++){
                for(int j = i + 1;j < cnt1;j ++){
                    if((arr[j] % arr[i]) % 2 == 0){
                        flag = true;
                        cout << arr[i] << " " << arr[j] << "\n";
                    }
                    if(flag){
                        break;
                    }
                }
                if(flag){
                    break;
                }
            }
            if(!flag){
                cout << -1 << "\n";
            }
        }
        else{
            for(int i = 1;i < cnt1;i ++){
                if((arr[i] % arr[i - 1]) % 2 == 0){
                    cout << arr[i - 1] << " " << arr[i] << "\n";
                    break;
                }
            }
        }
    }  
}