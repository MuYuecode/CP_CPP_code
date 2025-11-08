#include<bits/stdc++.h>
using namespace std ;

int dp[1040][1040] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    string s1, s2 ;

    while (cin >> n >> s1 >> m >> s2) {
        for (int i=0;i<=n;i++) {
            for (int j=0;j<=m;j++) {
                if (i == 0) dp[0][j] = j ;
                else if (j == 0) dp[i][0] = i ;
                else if (s1[i-1] == s2[j-1])
                    dp[i][j] = dp[i-1][j-1] ;
                else
                    dp[i][j] = min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]}) + 1 ;
            }
        }
        cout << dp[n][m] << '\n' ;
    }

    return 0 ;
}
