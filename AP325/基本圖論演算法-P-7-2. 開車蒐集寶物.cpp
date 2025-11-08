#include<bits/stdc++.h>
using namespace std ;
#define N 50005

// 找不同連通塊的最大價值

int n, m, s ;
vector<int> adj[N] ;
int w[N] ;
bool visit[N] = {false} ;

int dfs(int s) {
    int we = w[s] ;
    visit[s] = true ;

    for (int u: adj[s])
        if (!visit[u])
            we += dfs(u) ;

    return we ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++)
        cin >> w[i] ;

    for (int i=0;i<m;i++) { // 雙向道
        int u, v ;
        cin >> u >> v ;
        adj[u].push_back(v) ;
        adj[v].push_back(u) ;
    }

    int maxw = 0 ;
    for (int v=0;v<n;v++)
        if (!visit[v]) // 新的聯通塊
            maxw = max(maxw, dfs(v)) ;
    cout << maxw << '\n' ;

    return 0 ;
}
