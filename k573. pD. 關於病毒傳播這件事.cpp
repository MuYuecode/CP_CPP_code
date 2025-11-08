#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, k, q, u, v, ans ;

    cin >> n >> m >> k >> q ;
    vector<int> G[n] ;
    vector<int> val(n,-1) ;

    for (int i=0;i<m;i++) {
        cin >> u >> v ;
        G[u].push_back(v) ;
        G[v].push_back(u) ;
    }

    for (int i=0;i<q;i++) {
        ans = 1 ;
        cin >> u >> v ;
        queue<P> que ;
        vector<bool> gone(n,false) ;
        que.push({u,0}) ;
        val[u] = v, gone[u] = true ;

        while (!que.empty()) {
            P tmp = que.front() ;
            int now = tmp.first, times = tmp.second ;
            que.pop() ;

            for (int it:G[now]) {
                if (!gone[it] && (times+1) <= k && v > val[it]) {
                    que.push({it,times+1}) ;
                    gone[it] = true ;
                    val[it] = v ;
                    ans++ ;
                }
            }
        }
        cout << ans << '\n' ;
    }


    return 0 ;
}
