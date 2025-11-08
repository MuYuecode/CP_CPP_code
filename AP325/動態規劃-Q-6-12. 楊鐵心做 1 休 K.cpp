#include<bits/stdc++.h>
using namespace std ;

int dp[100005] ; // 在 i 之前的最大酬勞

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k, p, sum = 0 ;
    cin >> n >> k ;

    cin >> dp[0] ; // 第一天之前的最大酬勞只能是第一天工作
    for (int i=1;i<k;i++) {
        cin >> p ;
        dp[i] = max(dp[i-1], p) ; // 比較前 i 天哪一天工作最好
    }

    for (int i=k;i<n;i++) {
        cin >> p ;
        // 討論兩種情況 選 p[i] 或是不選
        dp[i] = max(p + dp[i-k-1], dp[i-1]) ;
    }

    cout << dp[n-1] << '\n' ;

    return 0 ;
}
