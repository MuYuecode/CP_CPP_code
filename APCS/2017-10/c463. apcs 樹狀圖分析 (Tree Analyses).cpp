#include<bits/stdc++.h>
using namespace std ;

long long ans = 0 ;

int dfs(int now, vector<int> G[]) {
    int h = 0 ;
    for (int it:G[now])
        h = max(h, dfs(it, G)+1) ; // 找子節點的最大高度+1
    ans += h ; // 高度總和
    return h ;
}


int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, a, b, root ;
    cin >> n ;
    vector<int> G[n+1] ;
    vector<int> fa(n+1, 0) ; // 用於判斷哪個點沒有父節點(根)
    for (int i=1;i<=n;i++) { // 儲存數據+紀錄父節點
        cin >> a ;
        for (int j=0;j<a;j++) {
            cin >> b ;
            G[i].push_back(b) ;
            fa[b] = i ;
        }
    }

    for (int i=1;i<=n;i++) { // 找根
        if (fa[i] == 0) {
            root = i ;
            break ;
        }
    }

    dfs(root, G) ; // 計算高度

    cout << root << '\n' << ans ;

    return 0 ;
}
