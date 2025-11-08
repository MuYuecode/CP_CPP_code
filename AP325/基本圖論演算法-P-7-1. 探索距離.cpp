#include<bits/stdc++.h>
using namespace std ;
#define N 105

int n, m, s ;
int adj[N][N] ;
int d[N] ;

void bfs(int s) {
    bool visit[N] = {false} ;
    queue<int> Q ;
    Q.push(s) ;

    visit[s] = true, d[s] = 0 ;
    int cnt = 0, totald = 0 ;

    while (!Q.empty()) {
        int v = Q.front() ;
        Q.pop() ;

        for (int i=0;i<n;i++) {
            if (adj[v][i] && !visit[i]) { // 有路且未走過
                d[i] = d[v] + 1 ;
                visit[i] = true ;
                Q.push(i) ;
                cnt++ ;
                totald += d[i] ;
            }
        }
    }
    cout << cnt << '\n' << totald << '\n' ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> m  >> s ;
    for (int i=0;i<m;i++) {
        int from, to ;
        cin >> from >> to ;
        adj[from][to] = 1 ;
    }

    bfs(s) ;

    return 0 ;
}
