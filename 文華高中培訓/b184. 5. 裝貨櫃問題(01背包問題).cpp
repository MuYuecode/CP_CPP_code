#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n ;
    while (cin >> n) {
        vector <int> v1(105, 0) ; // 因固定體積為100所以多5空間做區隔
        vector <vector<int>> dp(n+1, v1) ; // 用於儲存選擇要不要放第i個物品容量k最大價值
        vector <int> w(n+1, 0) ; // 物品的重量(體積)
        vector <int> v(n+1, 0) ; // 物品的價值

        for (int i=1;i<=n;i++) cin >> w[i] >> v[i] ;
        for (int i=1;i<=n;i++) {
            for (int k=0;k<=100;k++) {
                // 選擇要不要拿第 i 個物品
                if (k-w[i] >= 0) dp[i][k] = max(dp[i-1][k-w[i]] + v[i], dp[i-1][k]) ;
                else dp[i][k] = dp[i-1][k] ;
            }
        }
        cout << dp[n][100] << '\n' ;
    }
    return 0 ;
}
