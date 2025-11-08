#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define P 1000000009

LL memo[101] = {1} ;

LL cat(int n) {
    if (memo[n] >= 0) // 有計算過了 => 直接回傳
        return memo[n] ;

    LL sum = 0 ;

    for (int i=0;i<n;i++) { // 依照題目給的方式計算
        LL t = cat(i) * cat(n-1-i) % P ;
        sum = (sum+t) % P ; //
    }
    return memo[n] = sum ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=1;i<=n;i++) // -1 表示尚未計算
        memo[i] = -1 ;

    memo[0] = 1 ;

    cout << cat(n) << '\n' ;

    return 0 ;
}
