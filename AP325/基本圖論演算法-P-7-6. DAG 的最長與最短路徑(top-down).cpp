#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second
#define N 10005
#define inf 1000000000

vector<Pii> pred[N] ;
int d[N], p[N] ;

int mind(int t) { // min distance
    if (d[t] <= inf) return d[t] ;
    d[t] = inf ;
    for (Pii e: pred[t]) {
        int x = mind(e.FF) ;
        if (x < inf) d[t] = min(d[t], x + e.SS) ;
    }
    return d[t] ;
}

int maxd(int t) {
    if (p[t] >= -inf) return p[t] ;
    p[t] = -inf ;
    for (Pii e: pred[t]) {
        int x = maxd(e.FF) ;
        if (x > -inf) p[t] = max(p[t], x + e.SS) ;
    }
    return p[t] ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, source, goal ;
    cin >> n >> m ;
    cin >> source >> goal ;

    for (int i=0;i<m;i++) {
        int from, to, w ;
        cin >> from >> to >> w ;
        pred[to].push_back({from, w}) ;
    }

    for (int i=0;i<n;i++)
        d[i] = inf+1, p[i] = -inf-1 ;

    d[source] = p[source] = 0 ;

    d[goal] = mind(goal) ;
    p[goal] = maxd(goal) ;

    if (d[goal] == inf) cout << "No path\nNo path\n" ;
    else cout << d[goal] << '\n' << p[goal] << '\n' ;

    return 0 ;
}
