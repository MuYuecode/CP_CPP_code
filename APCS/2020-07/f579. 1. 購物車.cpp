#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a, b, n, ans = 0 ;
    cin >> a >> b >> n ;

    for (int i=0;i<n;i++) {
        int num_a = 0, num_b = 0, now ; // a, b 的數量
        while (cin >> now) {
            if (now == 0)
                break ;
            if (now == a) // 拿了 a 商品
                num_a++ ;
            else if (now == -a) // 放了 a 商品
                num_a-- ;
            else if (now == b)  // 拿了 b 商品
                num_b++ ;
            else if (now == -b) // 放了 b 商品
                num_b-- ;
        }
        if (num_a > 0 && num_b > 0) // 都有拿
            ans++ ;
    }
    cout << ans ;

    return 0 ;
}
