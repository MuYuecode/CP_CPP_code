#include<bits/stdc++.h>
using namespace std ;

bool gone[100005] = {} ; // 走過的路

void dfs(int now, vector<int> G[]) {
    gone[now] = true ;
    for (int i:G[now])
        if (!gone[i]) dfs(i, G) ;

    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ; // I/O 加速

    int n, m ;
    cin >> n >> m ;
    vector<int> G[n+1] ; // 存入原本的邊
    vector<pair<int, int>> P ; // 存入新蓋的邊
    for (int i=0, a, b;i<m;i++) {
        cin >> a >> b ;
        G[a].push_back(b) ;
        G[b].push_back(a) ; // 無向邊
    }

    int ans = 0 ;
    dfs(1, G) ; // 從 1 開始進行 DFS

    for (int i=2;i<=n;i++) {// 從 2 開始枚舉所有點
        if (!gone[i]) {
            dfs(i, G) ; // 找到跟 V 連通的所有點
            ans++ ;
            P.push_back({1,i}) ;
        }
    }

    cout << ans << '\n' ;
    for (auto i:P)
        cout << i.first << ' ' << i.second << '\n' ;

    return 0 ;
}
