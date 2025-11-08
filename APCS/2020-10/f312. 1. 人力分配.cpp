#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a1, b1, c1, a2, b2, c2, n, ans = INT_MIN ;
    cin >> a1 >> b1 >> c1 ;
    cin >> a2 >> b2 >> c2 ;
    cin >> n ;

    for (int i=0;i<=n;i++) { // 從 0 個員工到 n 個
        int y1 = a1*i*i + b1*i + c1 ;
        int y2 = a2*(n-i)*(n-i) + b2*(n-i) + c2 ;
        ans = max(y1+y2, ans) ;
    }
    cout << ans ;


    return 0 ;
}
