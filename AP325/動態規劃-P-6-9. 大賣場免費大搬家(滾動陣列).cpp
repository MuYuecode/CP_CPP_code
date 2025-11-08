#include<bits/stdc++.h>
using namespace std ;

int dp[2][100005] = {0} ;
int w[101], p[101] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, total, to = 1, from = 0 ;
    cin >> n >> total ;

    for (int i=1;i<=n;i++)
        cin >> w[i] ;

    for (int i=1;i<=n;i++)
        cin >> p[i] ;

    for (int i=1;i<=n;i++) {
        for (int j=0;j<w[i];j++)
            dp[to][j] = dp[from][j] ;
        // 接下來找能上一次結束後還能容納 w[i] 的解
        for (int j=w[i];j<=total;j++)
            dp[to][j] = max(dp[from][j-w[i]]+p[i], dp[from][j]) ;
        swap(to, from) ;
    }

    cout << dp[n%2][total] << '\n' ;

    return 0 ;
}
