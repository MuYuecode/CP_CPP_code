#include<bits/stdc++.h>
using namespace std ;

struct line {
    int le, ri, we ;
};

line lines[200005] ;

bool cmp(line L1, line L2) { // 照右端排
    return L1.ri < L2.ri ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, dp[200005] ; // dp[i] 是第 i 條線作為結尾的最大利益
    cin >> n ;

    for (int i=1;i<=n;i++) // 輸入
        cin >> lines[i].le >> lines[i].ri >> lines[i].we ;

    lines[0].ri = -1 ; // 最前方

    sort(lines, lines+n+1, cmp) ;
    dp[0] = 0 ;

    for (int i=1;i<=n;i++) {
        int j = 0 ;
        for (int jp=i/2;jp>0;jp/=2)
            while (j+jp<i && lines[j+jp].ri<lines[i].le)
                j += jp ;

        dp[i] = dp[j] + lines[i].we ; // 在 i 之前與 i 不相交的
        if (dp[i] < dp[i-1]) dp[i] = dp[i-1] ; // 如果前一條線的最大利益比較
    }

    cout << dp[n] << '\n' ;

    return 0 ;
}
