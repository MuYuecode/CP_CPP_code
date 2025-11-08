#include<bits/stdc++.h>
using namespace std ;

int dp[100005] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, s, fi, total, sum = 0, ans = 0 ;
    cin >> n >> m >> s ;

    total = m-s ;

    for (int i=0;i<n;i++) {
        cin >> fi ;
        sum += fi ;

        for (int j=total-fi;j>=0;j--) { // 由後往前找才不會重複計算
            if (dp[j] != 0) { // 如果之前數值組合有出現過就可以加入現在數值計算在容量內
                dp[j+fi] = max(dp[j+fi], dp[j]+fi) ;
                ans = max(ans, dp[j+fi]) ;
            }
        }
        if (fi <= total) { // 第一次出現 dp[fi]
            dp[fi] = max(fi, dp[fi]) ;
            ans = max(ans, dp[fi]) ;
        }
//        for (int j=0;j<m;j++)
//            cout << dp[j] << ' ' ;
//        cout << '\n' ;
    }

    cout << sum-ans << '\n' ;

    return 0 ;
}
