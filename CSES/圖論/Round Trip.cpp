#include<bits/stdc++.h>
using namespace std ;

// 找環並且至少三個節點組成 => DFS
// DFS + 變動的 vector(就是一個節點含後續的DFS 完全結束就去除該節點)
int p[100005] ;
vector<int> G[100005], ans ;

void dfs(int x, int pre) {
    for (int it: G[x]) {
        if (it == pre) continue ; // 不回頭
        if (p[it]) { // 有走過
            ans.push_back(x) ;
            while (ans.back() != it)
                ans.push_back(p[ans.back()]) ;
            ans.push_back(x) ;

            cout << ans.size() << '\n' ;
            for (int i: ans)
                cout << i << ' ' ;
            exit(0) ;
        }
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b ;
    cin >> n >> m ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;

        roads[a].push_back(b) ;
        roads[b].push_back(a) ;
    }

    memset(gone, 0, sizeof(gone)) ;
    for (int i=1;i<=n;i++) {
        if (!gone[i]) {
            v.clear() ;
            dfs(i, -1) ;
        }
    }
    cout << "IMPOSSIBLE" ;
    return 0 ;
}
