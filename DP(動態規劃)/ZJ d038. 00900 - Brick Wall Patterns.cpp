#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL dp[51] ;
    dp[1] = 1, dp[2] = 2, dp[3] = 3 ;

    for (int i=4;i<51;i++)
        dp[i] = dp[i-1] + dp[i-2] ;

    int n ;
    while (cin >> n && n)
        cout << dp[n] << '\n' ;

    return 0 ;
}
