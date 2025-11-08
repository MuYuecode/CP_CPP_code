#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second
#define N 10005
#define inf 1000000000

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    vector<Pii> adj[N] ;
    int indeg[N] = {0} ;
    int n, m, source, goal ;
    cin >> n >> m ;
    cin >> source >> goal ;

    for (int i=0;i<m;i++) {
        int from, to, w ;
        cin >> from >> to >> w ;
        adj[from].push_back({to, w}) ;
        indeg[to]++ ;
    }

    queue<int> Q ; // 拓樸

    int d[N], p[N], cnt = 0 ;
    for (int i=0;i<n;i++) d[i] = inf, p[i] = -inf ;

    d[source] = p[source] = 0 ;

    for (int i=0;i<n;i++) // 找起點
        if (indeg[i] == 0)
            Q.push(i) ;

    while (!Q.empty()) {
        int v = Q.front() ;
        Q.pop() ;
        cnt++ ;

        for (Pii e: adj[v]) {
            if (d[v] < inf) {
                d[e.FF] = min(d[e.FF], d[v] + e.SS) ;
                p[e.FF] = max(p[e.FF], p[v] + e.SS) ;
            }
            if (--indeg[e.FF] == 0) // 無入邊 => 作為起點
                Q.push(e.FF) ;
        }
    }

    if (d[goal] == inf) cout << "No path\nNo path\n" ;
    else cout << d[goal] << '\n' << p[goal] << '\n' ;

    return 0 ;
}
