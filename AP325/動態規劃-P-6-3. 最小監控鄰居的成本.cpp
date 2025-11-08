#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, c[100005] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> c[i] ;

    int dp[100005] ; // dp[i] 為選 i 的最小成本
    dp[0] = c[0], dp[1] = c[1] ;
    dp[2] = c[2] + min(dp[0], dp[1]) ;

    for (int i=3;i<n;i++) // 計算
        dp[i] = c[i] + min(min(dp[i-3], dp[i-2]), dp[i-1]) ;

    cout << min(dp[n-1], dp[n-2]) << '\n' ;

    return 0 ;
}
