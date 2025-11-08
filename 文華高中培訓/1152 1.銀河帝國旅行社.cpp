#include<bits/stdc++.h>
using namespace std ;

bool gone[10005] = {} ;

int dfs(int now, vector<int> G[], int level) { // level 是距離
    gone[now] = true ; // 更新 gone
    int ans = level ;  // 暫存最大值
    for (int i:G[now]) // DFS
        if (!gone[i])
            ans = max(dfs(i, G, level+1), ans) ;

    return ans ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    vector <int> G[n] ; // 圖
    vector <int> F(n,-1) ; // 點 i 的主星

    for (int i=0, tmp;i<n;i++) { // 輸入圖
        while (cin >> tmp && tmp != -1) {
            G[i].push_back(tmp) ;
            G[tmp].push_back(i) ;
            F[tmp] = i ;
        }
    }
    int ans = -1 ;
    for (int i=1;i<n;i++) { // 枚舉所有點
        int up, down = -1 ;
        for (int j=0;j<n;j++) gone[j] = false ; // 更新走過的路
        gone[i] = true ; // 確保不會返回現在點 DFS
        up = dfs(F[i], G, 1) ; // 主星DFS
        for (int j:G[i]) // 列出所有的邊
            if (j != F[i]) // 去除跟主星的邊
                down = max(down, dfs(j, G, 1)) ; // 屬星DFS
        ans = max(ans, up+down) ; // 找最大值
    }

    cout << ans << '\n' ;

    return 0 ;
}
