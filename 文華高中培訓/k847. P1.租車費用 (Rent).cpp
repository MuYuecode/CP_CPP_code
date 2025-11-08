#include<bits/stdc++.h>
using namespace std ;

int day[13] = {0,31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365} ;

int main() {
    int m1, d1, m2, d2 ;

    while (cin >> m1 >> d1 >> m2 >> d2) {
        int ans = 1 ;
        d1 += day[m1-1] ;
        d2 += day[m2-1] ;
        ans += d2-d1 ;
//        cout << ans << ' ' ;
        cout << (ans / 10) * 900 + (ans%10)*100 << '\n' ;
    }
    return 0 ;
}
