#include<bits/stdc++.h>
using namespace std ;

int dp[3][8] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    int c, a, r, d ;
    for (int i=0;i<n;i++) {
        cin >> c >> a >> r >> d ;
        dp[c-1][(a<<2) | (r<<1) | d]++ ; // 二進制表示為 abc
    }

    long long ans = 0 ;
    for (int i=0;i<8;i++)
        for (int j=0;j<8;j++)
            for (int k=0;k<8;k++)
                if ((i|j|k) == 7) // 結果為 111 代表所有組合都涵蓋到了
                    ans += dp[0][i]*dp[1][j]*dp[2][k] ;

    cout << ans ;
    return 0 ;
}
