#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int n ;
LL sum = 0 ;
LL ans = LONG_MAX ;
LL num[21] ;

void rec(int idx, LL sum1) {
    if (idx == n) { // 到頭了
        ans = min(ans, abs(2*sum1-sum)) ;
        return ;
    }

    rec(idx+1, sum1+num[idx]) ; // 選
    rec(idx+1, sum1) ;          // 不選
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> num[i] ;
        sum += num[i] ;
    }

    rec(0, 0) ;

    cout << ans ;

    return 0 ;
}
