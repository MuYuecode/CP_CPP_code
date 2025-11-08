#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int c, s, q, idx = 0 ;
    while (cin >> c >> s >> q && c) {
        vector<vector<int>> G(c, vector<int> (c, 1e7+5)) ;
        idx++ ;

        int c1, c2, d ;
        for (int i=0;i<s;i++) {
            cin >> c1 >> c2 >> d ;
            c1--, c2-- ;
            G[c1][c2] = G[c2][c1] = d ;
        }

        for (int k=0;k<c;k++)
            for (int i=0;i<c;i++)
                for (int j=0;j<c;j++)
                    G[i][j] = min(G[i][j], max(G[i][k], G[k][j])) ;

        cout << "Case #" << idx << '\n' ;
        for (int i=0;i<q;i++) {
            cin >> c1 >> c2 ;
            c1--, c2-- ;
            if (G[c1][c2] == 1e7+5)
                cout << "no path\n" ;
            else
                cout << G[c1][c2] << '\n' ;
        }
        cout << '\n' ;
    }

    return 0 ;
}
