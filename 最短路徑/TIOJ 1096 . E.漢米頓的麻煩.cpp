#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    while (cin >> n && n) {
        vector<vector<int>> G(n, vector<int> (n)) ;

        for (int i=0;i<n;i++) {
            for (int j=0;j<n;j++) {
                cin >> G[i][j] ;
                if (G[i][j] == 0)
                    G[i][j] = 1e7 ;
            }
        }

        for (int k=0;k<n;k++) for (int i=0;i<n;i++)
            for (int j=0;j<n;j++)
                G[i][j] = min(G[i][j], G[i][k]+G[k][j]) ;

        int ans = 1e7 ;
        for (int i=0;i<n;i++)
            ans = min(ans, G[i][i]) ;
        if (ans == 1e7)
            cout << "-1\n" ;
        else
            cout << ans << '\n' ;
    }

    return 0 ;
}
