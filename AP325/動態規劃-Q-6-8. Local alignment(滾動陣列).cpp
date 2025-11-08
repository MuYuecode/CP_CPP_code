#include<bits/stdc++.h>
using namespace std ;

int dp[2][505] = {0} ;
// 滾動陣列遇到的問題就是記得交換變數的時機

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    string s1, s2 ;
    cin >> s1 >> s2 ;

    int n = s1.size(), m = s2.size(), ans = 0, from = 0, to = 1 ;

    for (int i=0;i<n;i++) {
        for (int j=1;j<=m;j++) {
            dp[to][j] = 0 ; // 重置
            if (s1[i] != s2[j-1]) // 兩者不相同的情況
                dp[to][j] = max(dp[to][j], dp[from][j-1]-5) ;
            else                  // 兩者相同的情況
                dp[to][j] = max(dp[to][j], dp[from][j-1]+8) ;

            // 用空白替代兩者其中之一的情況
            dp[to][j] = max(dp[to][j], max(dp[from][j], dp[to][j-1])-3) ;

            ans = max(ans, dp[to][j]) ;
        }
        swap(from, to) ; // 記得這一行"只能"放在跑完一層陣列後
    }

    cout << ans << '\n' ;

    return 0 ;
}

