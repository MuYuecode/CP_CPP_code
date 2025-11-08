#include<bits/stdc++.h>
using namespace std ;

int dp[1002][1002] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s1, s2 ;
    while (cin >> s1 >> s2) {
        int n = s1.size(), m = s2.size() ;
        for (int i=0;i<=n;i++) dp[i][0] = 0 ;
        for (int j=0;j<=m;j++) dp[0][j] = 0 ;

        // 相同就可以 dp[i-1][j-1]+1
        // 不同就去找較大的那方 max(dp[i-1][j], dp[i][j-1])
        for (int i=1;i<=n;i++)
            for (int j=1;j<=m;j++)
                dp[i][j] = (s1[i-1] == s2[j-1]) ? dp[i-1][j-1]+1 : max(dp[i-1][j], dp[i][j-1]) ;

        cout << dp[n][m] << '\n' ;
    }

    return 0 ;
}
