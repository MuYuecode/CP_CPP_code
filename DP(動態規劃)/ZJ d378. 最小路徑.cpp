#include<bits/stdc++.h>
using namespace std ;

int G[105][105] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, idx = 1 ;
    while (cin >> n >> m) {
        for (int i=0;i<n;i++) {
            for (int j=0;j<m;j++) {
                cin >> G[i][j] ;
                if (i && j)
                    G[i][j] += min(G[i-1][j], G[i][j-1]) ;
                else if (i)
                    G[i][j] += G[i-1][j] ;
                else if (j)
                    G[i][j] += G[i][j-1] ;
            }
        }

        cout << "Case #" << idx << " :\n" ;
        cout << G[n-1][m-1] << '\n' ;
        idx++ ;
    }
    return 0 ;
}
