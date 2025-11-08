#include<bits/stdc++.h>
using namespace std ;

int G[52][10002], l[10002], r[10002], dp[52][10002] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    for (int i=1;i<=n;i++)
        for (int j=1;j<=m;j++)
            cin >> G[i][j] ;

    l[0] = l[n+1] = r[0] = r[n+1] = INT_MIN ;
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++)
            l[j] = max(l[j-1], dp[i-1][j]) + G[i][j] ;
        for (int j=m;j>=1;j--)
            r[j] = max(r[j+1], dp[i-1][j]) + G[i][j] ;
        for (int j=1;j<=m;j++)
            dp[i][j] = max(l[j], r[j]) ;
    }

    int ans = INT_MIN ;
    for (int j=1;j<=m;j++)
        ans = max(ans, dp[n][j]) ;

    cout << ans << '\n' ;
    return 0 ;
}
