#include<bits/stdc++.h>
using namespace std ;

int dp[101][100005] = {0} ;
int w[101], p[101] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, total ;
    cin >> n >> total ;

    for (int i=1;i<=n;i++)
        cin >> w[i] ;

    for (int i=1;i<=n;i++)
        cin >> p[i] ;

    for (int i=1;i<=n;i++) {
        for (int j=0;j<w[i];j++)
            dp[i][j] = dp[i-1][j] ;
        // 接下來找能上一次結束後還能容納 w[i] 的解
        for (int j=w[i];j<=total;j++)
            dp[i][j] = max(dp[i-1][j-w[i]]+p[i], dp[i-1][j]) ;
    }

    cout << dp[n][total] << '\n' ;

    return 0 ;
}
