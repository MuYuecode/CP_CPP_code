#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<LL, LL> PLL ;
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    vector<LL> need(n, 0), cost(n, LONG_MAX) ;
    vector<PLL> G[n] ;
    LL u, v, w ;
    for (int i=0;i<m;i++) {
        cin >> u >> v >> w ;
        u--, v-- ;
        G[u].push_back({v, w}) ;
        need[v]++ ;
    }

    queue<LL> que ;
    que.push(0) ;
    cost[0] = 0 ;

    while (!que.empty()) {
        LL now = que.front() ;
        que.pop() ;

        for (PLL& it: G[now]) {
            cost[it.FF] = min(cost[it.FF], cost[now]+it.SS) ;
            if (--need[it.FF] == 0)
                que.push(it.FF) ;
        }
    }
    LL ans = 0 ;
    for (int i=0;i<n;i++)
        ans += cost[i] ;
    cout << ans << '\n' ;
    return 0 ;
}
