#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b ;
    cin >> n >> m ;

    vector<int> L(n+1, -1) ; // 距離原點多少
    vector<vector<int>> roads(n+1) ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        roads[a].push_back(b) ;
        roads[b].push_back(a) ;
    }

    queue<int> que ; // BFS 找能否到終點
    que.push(1) ;
    L[1] = 1 ;

    while (!que.empty()) {
        int now = que.front() ;

        que.pop() ;

        for (int it: roads[now]) {
            if (L[it] == -1) {
                L[it] = L[now]+1 ;
                que.push(it) ;
            }
        }
    }

    if (L[n] == -1) { // 不能到終點
        cout << "IMPOSSIBLE" ;
        return 0 ;
    }
    else
        cout << L[n] << '\n' ;

    int idx = L[n], now = n ;
    vector<int> ans(L[n]) ;
    ans[--idx] = n ;

    while (now != 1) { // 從終點往回找
        for (int it: roads[now]) {
            if (L[it] == L[now]-1) {
                ans[--idx] = it ;
                now = it ;
                break ;
            }
        }
    }

    for (int i=0;i<L[n];i++)
        cout << ans[i] << ' ' ;

    return 0 ;
}
