#include<bits/stdc++.h>
using namespace std ;

int dp[505][505] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    string s1, s2 ;
    cin >> s1 >> s2 ;

    int n = s1.size(), m = s2.size(), ans = 0 ;

    for (int i=1;i<=1;i++) {
        for (int j=1;j<=m;j++) {
            if (s1[i-1] != s2[j-1]) // 兩者不相同的情況
                dp[i][j] = max(dp[i][j], dp[i-1][j-1]-5) ;
            else                    // 兩者相同的情況
                dp[i][j] = max(dp[i][j], dp[i-1][j-1]+8) ;

            // 用空白替代兩者其中之一的情況
            dp[i][j] = max(dp[i][j], max(dp[i-1][j], dp[i][j-1])-3) ;

            ans = max(ans, dp[i][j]) ;
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
