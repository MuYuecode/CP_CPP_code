#include<bits/stdc++.h>
using namespace std ;

int cost[100005] ;
int deg[100005] ;
pair<int,int> edge[100005] ;

int main() {
    int n, m ;
    cin >> n >> m ;
    for (int i=1;i<=n;i++) deg[i] = 0, cin >> cost[i] ;
    int a, b ;
    for (int i=1;i<=m;i++) {
        cin >> a >> b ;
        deg[a]++, deg[b]++ ;
        edge[i] = {a,b} ;
    }

    if (m&1 == 0) {
        cout << "0\n" ;
        return 0 ;
    }

    int ans = INT_MAX ; // 最大數值
    for (int i=1;i<=n;i++)
        if (deg[i] & 1)
            ans = min(ans, cost[i]) ; // 有奇點

    for (int i=1;i<=m;i++) {
        int e_f = edge[i].first, e_s = edge[i].second ; // 第 i 個朋友關係對
        if ((deg[e_f]&1) == 0 && (deg[e_s]&1) == 0) { // 看是不是都是奇點
            ans = min(ans, cost[e_f]+cost[e_s]) ;
        }
    }
    cout << ans << '\n' ;
}
