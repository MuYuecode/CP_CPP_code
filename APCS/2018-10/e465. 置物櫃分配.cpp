#include<bits/stdc++.h>
using namespace std ;

// 這段程式碼簡單來說就是先計算最多能借給別人幾個櫃子(19行)
// 再來就是針對每個人的要求計算組合可能，比如最開始是 1
// 因為之前對應到的只會是空集合 => 所以不可能有 dp[i] 被計算 (i > 0) (26行 if)
// 但如果到第三個數字 2 => 因為 dp[1] 一定是 1 所以可以推知 dp[3]
// 如果到第五個數字 3 => dp[2] 推出 dp[5]，dp[1] 推出 dp[4]

int dp[100005] = {0} ; // dp[i] 剩下 i 個櫃子的情況下最多能裝滿多少個櫃子

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, s, n, x, sum = 0, ans = 0 ; // sum => x 的總和(借用數量總和) ans => 能借出去的總和
    cin >> m >> s >> n ;

    int total = m-s ; // 剩下能用的櫃子數量

    for (int i=0;i<n;i++) {
        cin >> x ; // 某個人所需的櫃子數量
        sum += x ;

        if (x <= total) {
            for (int j=total-x;j>=0;j--) { // 如果一開始所需的櫃子數量就超過 => 不可能借給這個人
                if (dp[j] > 0) { // 需在有組合的情況下才能繼續推導
                    dp[j+x] = max(dp[j+x], dp[j] + x) ;
                    ans = max(ans, dp[j+x]) ;
                }
            }
            dp[x] = x, ans = max(ans, x) ;
        }
    }

    cout << sum-ans << '\n' ;

    return 0 ;
}
