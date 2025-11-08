#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii

int G1[20][20] = {0} ; // G1[i][j] 代表有一個邊 i => j
// 要加入權重可以把 int 改成 Pii
// 空間 O (n^2)

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<m;i++) {
        int from, to ;
        cin >> from >> to ;
        G1[from][to] = 1 ;
    }

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++)
            cout << G1[i][j] << ' ' ;
        cout << '\n' ;
    }

    vector<int> G2[20] ; // G2[i] 裡包含的所有點 j 代表有邊是 i => j
    for (int i=0;i<m;i++) {
        int from, to ;
        cin >> from >> to ;
        G2[from].push_back(to) ;
    }

    for (int i=0;i<n;i++) {
        cout << i << ": " ;
        for (int v: G2[i])
            cout << v << ' ' ;
        cout << '\n' ;
    }

    return 0 ;
}
