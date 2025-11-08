#include<bits/stdc++.h>
using namespace std ;
// 一開始 n 是奇數 => 1 2 3 4 5 6 7
// 當中 2 4 6 先被刪掉然後接 1
// 如果是偶數 2 4 6 接 3

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    int a = 1, b = 0 ;
    while (n > 0) {
        for (int i=2;i<=n;i+=2)
            cout << a*i+b << ' ' ;
        if (n & 1) { // 根據奇偶性改變差異
            cout << a+b << ' ' ;
            b += a ;
        }
        else
            b -= a ;
        a <<= 1 ; // 因為刪除了元素所以要一次跳更多
        n >>= 1 ; // 配合 a
    }

    return 0;
}
