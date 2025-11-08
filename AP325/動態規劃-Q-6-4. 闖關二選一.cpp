#include<bits/stdc++.h>
using namespace std ;

// 第 i 關通過成本只跟第 i-1 關有關係 因為當時的 nt
// 只可能是第 i-1 關的兩個數字
int dp[100005][2], c[100005][2] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, t ;
    cin >> n >> t ;

    c[0][0] = t, c[0][1] = t ;
    for (int i=1;i<=n;i++)
        for (int j=0;j<2;j++)
            cin >> c[i][j] ;

    dp[0][0] = 0, dp[0][1] = 0 ;

    for (int i=1;i<=n;i++) {
        for (int j=0;j<2;j++) {
            dp[i][j] = min(abs(c[i][j] - c[i-1][0]) + \
                       dp[i-1][0], abs(c[i][j] - c[i-1][1]) \
                       + dp[i-1][1]) ;
        }
    }

    cout << min(dp[n][0], dp[n][1]) << '\n' ;

    return 0 ;
}
