#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n, m, num ;
    while (cin >> n >> m) {
        int dp[m] ;
        for (int i=0;i<n;i++) {
            for (int j=0;j<m;j++) {
                cin >> num ;

                if (i == 0) {
                    if (j != 0)
                        dp[j] = dp[j-1] + num ;
                    else dp[j] = num ;
                }
                else {
                    if (j == 0)
                        dp[j] = num + dp[j] ;
                    else dp[j] = max(dp[j], dp[j-1]) + num ;
                }
            }
        }
        cout << dp[m-1] << '\n' ;
    }
    return 0 ;
}
