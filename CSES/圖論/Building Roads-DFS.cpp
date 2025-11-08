#include<bits/stdc++.h>
using namespace std ;

bool gone[100005] = {false} ;

void dfs(int now, vector<int> G[]) {
    gone[now] = true ;
    for (int i:G[now])
        if (!gone[i]) dfs(i, G) ;

    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n >> m ;
    vector<int> G[n+1] ;
    vector<pair<int, int>> P ;
    for (int i=0, a, b;i<m;i++) {
        cin >> a >> b ;
        G[a].push_back(b) ;
        G[b].push_back(a) ;
    }

    int ans = 0 ;
    dfs(1, G) ;

    for (int i=2;i<=n;i++) {
        if (!gone[i]) {
            dfs(i, G) ;
            ans++ ;
            P.push_back({1,i}) ;
        }
    }

    cout << ans << '\n' ;
    for (auto i:P)
        cout << i.first << ' ' << i.second << '\n' ;

    return 0 ;
}
