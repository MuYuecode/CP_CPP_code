#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

// 把數字拆成 n, n+1, n+2, n+3 => 兩組 n, n+3、n+1, n+2
// 如果 n 是 4 的倍數就可以用上述的方法
// 如果 n 是 4 餘 1 => NO，如果 n 是 4 餘 2 => NO
// 如果 n 是 4 餘 3 => 拆成 1, 2、3 兩組

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    if (n % 4 == 0) {
        cout << "YES\n" ;
        cout << n / 2 << '\n' ; // 第一組
        for (int i=0;i<n/4;i++)
            cout << i*4+1 << ' ' << i*4+4 << ' ' ;

        cout << '\n' << n / 2 << '\n' ; // 第二組
        for (int i=0;i<n/4;i++)
            cout << i*4+2 << ' ' << i*4+3 << ' ' ;
    }
    else if (n % 4 == 3) {
        cout << "YES\n" ;
        cout << n / 2 + 1 << '\n' ;
        cout << "1 2 " ;
        for (int i=1;i<=n/4;i++)
            cout << i*4 << ' ' << i*4+3 << ' ' ;

        cout << '\n' << n / 2 << '\n' ;
        cout << "3 " ;

        for (int i=1;i<=n/4;i++)
            cout << i*4+1 << ' ' << i*4+2 << ' ' ;
    }
    else
        cout << "NO" ;

    return 0 ;
}
