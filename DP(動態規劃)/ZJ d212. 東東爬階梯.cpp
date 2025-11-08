#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int dp[100] ;
    dp[0] = 1, dp[1] = 1 ;

    for (int i=2;i<100;i++)
        dp[i] = dp[i-1] + dp[i-2] ;

    int n ;
    while (cin >> n)
        cout << dp[n] << '\n' ;

    return 0 ;
}
