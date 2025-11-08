#include<bits/stdc++.h>
using namespace std ;

int cost[100005], dp[100005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> cost[i] ;

    dp[0] = cost[0], dp[1] = cost[1] ;
    for (int i=2;i<n;i++)
        dp[i] = min(dp[i-2], dp[i-1]) + cost[i] ;

    cout << dp[n-1] << '\n' ;


    return 0 ;
}
