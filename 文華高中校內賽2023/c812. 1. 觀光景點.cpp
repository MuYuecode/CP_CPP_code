#include<bits/stdc++.h>
using namespace std ;
#define F first
#define S second

vector< pair<int, int>> G[5005] ;
bool gone[5005] = {} ;
int q, ans = 0 ;

void dfs(int now, int w) {
    gone[now] = true ;
    if (w >= q) ans ++ ;

    for (pair<int, int> i:G[now]) {
        if (!gone[i.F]) { // can go
            dfs(i.F, min(i.S, w)) ;
        }
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, vk ;
    cin >> n >> vk >> q ;
    for (int i=0, a, b, r;i<n-1;i++) {
        cin >> a >> b >> r;
        G[a].push_back({b,r}) ;
        G[b].push_back({a,r}) ;
     }
    dfs(vk, INT_MAX) ;
    cout << ans-1 << '\n' ;
    return 0 ;
}
