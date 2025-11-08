#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

// 這題要注意一個很重要的特性
// A ^ B ^ B == A ^ (B ^ B) == A
// 所以用 DP 做出相似的操作
// dp[0] = a[0], dp[1] = a[1]^a[0]
// dp[2] = a[2]^a[1]^a[0], dp[3] = a[3]^a[2]^a[1]^a[0]
// 如果要找 a[1]^a[2]^a[3] == dp[3] ^ dp[1-1]
// => a[3]^a[2]^a[1]^(a[0]^a[0]) => a[3]^a[2]^a[1]

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, q ;
    cin >> n >> q ;
    vector<LL> dp(n+1) ;
    for (int i=0;i<n;i++) {
        cin >> dp[i] ;
        dp[i] = dp[i] ^ dp[i-1] ;
    }

    int a, b ;
    for (int i=0;i<q;i++) {
        cin >> a >> b ;
        cout << (dp[b-1] ^ dp[a-2]) << '\n' ;
    }

    return 0 ;
}
