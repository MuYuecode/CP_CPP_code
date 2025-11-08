#include<bits/stdc++.h>
using namespace std ;
long long dp[105] ;
int main() {
    dp[0] = 1 ; dp[1] = 2 ;
    for (int i=2;i<101;i++) dp[i] = dp[i-1] + dp[i-2] ;

    int n ;
    while (cin >> n) cout << dp[n-1] << '\n' ;
    return 0 ;
}
