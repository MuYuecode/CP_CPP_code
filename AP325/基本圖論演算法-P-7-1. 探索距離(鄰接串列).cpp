#include<bits/stdc++.h>
using namespace std ;
#define N 105

int n, m, s ;
vector<int> adj[N] ;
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

        for (int u: adj[v]) {
            if (!visit[u]) { // ¥¼¨«¹L
                d[u] = d[v] + 1 ;
                visit[u] = true ;
                Q.push(u) ;
                cnt++ ;
                totald += d[u] ;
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
        adj[from].push_back(to) ;
    }

    bfs(s) ;

    return 0 ;
}
