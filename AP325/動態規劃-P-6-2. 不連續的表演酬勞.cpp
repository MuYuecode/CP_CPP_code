#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, p[100005] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> p[i] ;

    int dp[100005] ;

    dp[0] = p[0], dp[1] = max(p[0], p[1]) ;

    for (int i=2;i<n;i++) // ­pºâ
        dp[i] = max(dp[i-1], dp[i-2] + p[i]) ;

    cout << dp[n-1] << '\n' ;

    return 0 ;
}
