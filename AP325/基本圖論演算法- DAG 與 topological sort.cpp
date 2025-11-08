#include<bits/stdc++.h>
using namespace std ;
#define N 20

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    // 只要沒有入邊的點就加入計算
    // 最後計算完依照順序輸出就是 topological sort

    vector<int> adj[N] ;
    int indeg[N] = {0} ; // in-degree number
    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<m;i++) {
        int from, to ;
        cin >> from >> to ;
        adj[from].push_back(to) ;
        indeg[to]++ ;
    }

    int topo[N], head = 0, tail = 0 ;

    for (int i=0;i<n;i++)
        if (indeg[i] == 0) // in-degree is 0
            topo[tail++] = i ;

    while (head < tail) {
        int v = topo[head++] ;
        for (int u: adj[v])
            if (--indeg[u] == 0) // 新的點加入計算
                topo[tail++] = u ;
    }

    if (tail < n) // 不是有向無環圖
        cout << "No a dag\n" ;
    else {
        for (int i=0;i<n;i++) // 輸出拓樸排序
            cout << topo[i] << ' ' ;
        cout << '\n' ;
    }

    return 0 ;
}
