#include <bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<LL, LL> PLL ;
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0) ;

    LL n, m, u, v, w ;
    cin >> n >> m ;

    vector<PLL> G[n + 1] ; // 圖 G[i] = {v, w} (i to v 權重 w)
    vector<LL> sum(n + 1, LONG_MAX) ; // 該點位置總和

    for (int i = 0; i < m; i++) {
        cin >> u >> v >> w ;
        G[u].push_back({v, w}) ;
    }

    queue<LL> q ;
    q.push(1) ;
    sum[1] = 0 ;
    while (!q.empty()) {
        LL now = q.front() ;
        q.pop() ;

        for (PLL &it : G[now]) {
            if (sum[now] + it.SS < sum[it.FF]) {
                sum[it.FF] = sum[now] + it.SS ;
                q.push(it.FF) ;
            }
        }
    }

    LL ans = 0 ;
    for (int i = 1; i <= n; i++)
        ans += sum[i] ;

    cout << ans << '\n' ;

    return 0;
}
