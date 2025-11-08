#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, q ;
    cin >> n >> m >> q ;

    vector<vector<bool>> G(n, vector<bool> (n, 0)) ;

    int x, y ;
    for (int i=0;i<m;i++) {
        cin >> x >> y ;
        G[x][y] = 1 ;
    }

    for (int k=0;k<n;k++)
        for (int i=0;i<n;i++)
            for (int j=0;j<n;j++)
                if (G[i][k] == G[k][j] && G[i][k])
                    G[i][j] = 1 ;

    for (int i=0;i<q;i++) {
        cin >> x >> y ;
        if (G[x][y])
            cout << "YES\n" ;
        else
            cout << "NO\n" ;
    }

    return 0 ;
}
