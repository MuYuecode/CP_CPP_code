#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i=0;i<n;i++) {
        int m ;
        cin >> m ;
        vector <int> a(m, 0) ;
        int sums = 0 ;
        for (int j=0;j<m;j++) {
            cin >> a[j] ;
            sums += a[j] ;
        }
        vector <int> dp(sums/2+1,0) ;

        for (int j=0;j<m;j++)
            for (int k=sums/2;k>=a[j];k--)
                dp[k] = max(dp[k], dp[k-a[j]] + a[j]) ;
//        for (int j=0;j<=sums/2;j++)
//            cout << dp[j] << ' ' ;
        cout << sums - dp[sums/2]*2 << '\n' ;
    }
    return 0 ;
}
