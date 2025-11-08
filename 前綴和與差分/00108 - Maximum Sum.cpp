#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    while (cin >> n) {

        vector<int> tmp(n+1, 0) ;
        vector<vector<int>> G(n+1, tmp) ;

        int ans = 0 ;
        for (int i=1;i<=n;i++) {
            for (int j=1;j<=n;j++) {
                cin >> G[i][j] ;
                G[i][j] += G[i-1][j] + G[i][j-1] - G[i-1][j-1] ;

                // °Ï¶¡©M
                for (int x=1;x<=i;x++)
                    for (int y=1;y<=j;y++)
                        ans = max(ans, G[i][j] - G[i][y-1] - G[x-1][j] + G[x-1][y-1]) ;
            }
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}
