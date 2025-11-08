#include<bits/stdc++.h>
using namespace std ;
typedef tuple<int, int, int, int> T ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int cost[2][2][10005] ; // c[i][j][k]
// i 是第幾條線、j 是轉乘次數、k 是編號

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m1, m2 ;
    cin >> n >> m1 >> m2 ;

    vector<vector<Pii>> tmp(n) ;
    vector<vector<vector<Pii>>> G(2, tmp) ;

    int u, v, c ;
    while (m1--) {
        cin >> u >> v >> c ;
        G[0][u].push_back({v, c}) ;
        G[0][v].push_back({u, c}) ;
    }

    while (m2--) {
        cin >> u >> v >> c ;
        G[1][u].push_back({v, c}) ;
        G[1][v].push_back({u, c}) ;
    }

    int s, t ;
    cin >> s >> t ;
    priority_queue<T> que ;
    // 現在花費、目前幾號線(0、1)、轉乘次數、現在點

    memset(cost, 0x3f, sizeof(cost)) ;
    que.push(make_tuple(0, 0, 0, s)) ;
    que.push(make_tuple(0, 1, 0, s)) ;
    cost[0][0][s] = 0 ;
    cost[1][0][s] = 0 ;

    int ans ;
    while (!que.empty()) {
        int nc, lin, times, now ;
        tie(nc, lin, times, now) = que.top() ;
        que.pop() ;

        if (-nc != cost[lin][times][now]) continue ;
        else if (now == t) {
            ans = -nc ;
            break ;
        }

//        cout << lin << ' ' << times << ' ' << now << '\n' ;

        for (Pii& it: G[lin][now]) { // 不用轉乘
            if (cost[lin][times][it.FF] > it.SS-nc) {
                cost[lin][times][it.FF] = it.SS-nc ;
                que.push(make_tuple(nc-it.SS, lin, times, it.FF)) ;
            }
        }

        if (times) continue ;
        lin = (lin+1) % 2 ;
        for (Pii& it: G[lin][now]) { // 需轉乘
            if (cost[lin][1][it.FF] > it.SS-nc) {
                cost[lin][1][it.FF] = it.SS-nc ;
                que.push(make_tuple(nc-it.SS, lin, 1, it.FF)) ;
            }
        }
    }

    cout << ans << '\n' ;
    return 0 ;
}
