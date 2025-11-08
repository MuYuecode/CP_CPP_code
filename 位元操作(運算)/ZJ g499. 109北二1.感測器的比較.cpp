#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, ans = 0 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        LL a, b, c ;
        cin >> a >> b ;
        c = ~a & b ; // 注意不能用 a^b，因為有可能 b = 0,a = 1

        while (c) {
            if (c & 1) ans++ ;
            c >>= 1 ;
        }
    }

    cout << ans ;
    return 0 ;
}
