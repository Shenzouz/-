#include <bits/stdc++.h>
using namespace std;

struct cmp1{
    bool operator()(const int& a,const int& b) const{
        return a > b;
    }
};

struct Node{
    int x;
    int c;
    Node(){

    }
    Node(int a,int b){
        x = a,c = b;
    }
};

struct cmp2{
    bool operator()(const Node& a,const Node& b) const{
        return a.x > b.x;
    }
};

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int T;
    cin >> T;
    while(T --){
        int n,m;
        cin >> n >> m;
        priority_queue<int,vector<int>,cmp1> heap1;
        priority_queue<int,vector<int>,cmp1> heapswa;
        priority_queue<Node,vector<Node>,cmp2> heap2;
        priority_queue<Node,vector<Node>,cmp2> heapmon;
        vector<int> arrx(m,0);
        vector<int> arrc(m,0);
        for(int i = 0;i < n;i ++){
            int key;
            cin >> key;
            heap1.push(key);
        }
        for(int i = 0;i < m;i ++){
            cin >> arrx[i];
        }
        for(int i = 0;i < m;i ++){
            cin >> arrc[i];
        }
        for(int i = 0;i < m;i ++){
            if(arrc[i] == 0){
                heapmon.push(Node(arrx[i],arrc[i]));
            }
            else{
                heap2.push(Node(arrx[i],arrc[i]));
            }
        }
        int cnt = 0;
        while(!heap1.empty() && !heap2.empty()){
            int key = heap1.top();
            heap1.pop();
            int x = heap2.top().x,c = heap2.top().c;
            heap2.pop();
            if(key >= x){
                key = max(key,c);
                heap1.push(key);
                cnt ++;
            }
            else{
                heapswa.push(key);
                heap2.push(Node(x,c));
            }
        }
        while(!heap1.empty()){
            heapswa.push(heap1.top());
            heap1.pop();
        }
        while(!heap2.empty()){
            heapmon.push(heap2.top());
            heap2.pop();
        }
        while(!heapswa.empty() && !heapmon.empty()){
            int key = heapswa.top();
            int x = heapmon.top().x,c = heapmon.top().c;
            if(key >= x){
                cnt ++;
                heapswa.pop();
                heapmon.pop();
            }
            else{
                heapswa.pop();
            }
        }
        cout << cnt << "\n";
    }
}