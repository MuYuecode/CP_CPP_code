#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL ans = 0, n ; // ans 所需的最小操作數
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    for (int i=1;i<n;i++) {
        if (num[i] < num[i-1]) { // 需調整
            ans += num[i-1] - num[i] ; // 更新操作次數
            num[i] = num[i-1] ; // 調整數值
        }
    }

    cout << ans ;

    return 0 ;
}

