#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int q ;
    cin >> q ;

    LL k ;
    for (int i=0;i<q;i++) {
        cin >> k ;
        LL lv = 1, ten = 1 ;
        while (k >= lv*ten*9) {
            k -= lv*ten*9 ;
            lv++ ;
            ten *= 10 ;
        }

        if (k == 0) { // 计 lv-1 计讽い程计计
            cout << 9 << '\n' ;
        }
        else {
            LL s = (k-1) / lv ; //  lv 计计讽い材 s 计 => 0, 1, 2, 3...
            LL n = ten+s ; // 痷タ计 n
            for (LL i=lv;i>k-s*lv;i--) // т n い癸莱计
                n /= 10 ;

            cout << n % 10 << '\n' ;
        }
    }
    return 0 ;
}
