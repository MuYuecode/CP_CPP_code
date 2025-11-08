#include<bits/stdc++.h>
using namespace std ;

int G[1002][1002], dp[1002][1002] ; // 範圍外預設為 0

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int m, n ;
    cin >> m >> n ;
    for (int i=0;i<m;i++)
        for (int j=0;j<n;j++)
            cin >> G[i][j] ;

    int ans = INT_MIN ;
    for (int i=m-1;i>=0;i--) {
        for (int j=n-1;j>=0;j--) {
            dp[i][j] = max(dp[i+1][j], dp[i][j+1]) + G[i][j] ;
            ans = max(ans, dp[i][j]) ;
        }
    }

    cout << ans << '\n' ;
    return 0 ;
}
