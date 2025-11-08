#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int x, n, nl = 0, nr = 0, nmin = 101, nmax = -101 ;
    // nl ρ公オ娩计秖nr ρ公娩计秖
    // nmin 程オ娩竚 nmax 程娩竚
    cin >> x >> n ;
    for (int i=0, tmp;i<n;i++) {
        cin >> tmp ;
        if (tmp > x) // ρ公娩
            nr++ ;
        else         // ρ公オ娩
            nl++ ;
        nmax = max(nmax, tmp) ; // 穝程
        nmin = min(nmin, tmp) ; // 穝程
    }

    if (nr > nl) // 娩ゑ耕
        cout << nr << ' ' << nmax ;
    else        // オ娩ゑ耕
        cout << nl << ' ' << nmin ;

    return 0 ;
}
