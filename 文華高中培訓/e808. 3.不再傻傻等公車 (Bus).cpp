#include<bits/stdc++.h>
using namespace std ;

struct loc {
    int x, y ;
};

loc bus[21] = {} ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J

    int n ;
    while (cin >> n) {
        int h, m ;
        cin >> h >> m ;
        bus[0].x = h ;
        bus[0].y = m ;

        int tmp ;
        for (int i=1;i<=n;i++) {
            cin >> tmp ;
            m += tmp ;
            h = (h + m/60) % 24 ;
            m %= 60 ;
//            cout << h << ':' << m << '\n' ;
            bus[i].x = h ;
            bus[i].y = m ;
        }

        while (cin >> tmp && tmp) {
            h = bus[tmp].x ;
            m = bus[tmp].y ;
            if (h < 10) cout << '0' << h << ':' ;
            else cout << h << ':' ;
            if (m < 10) cout << '0' << m << '\n' ;
            else cout << m << '\n' ;
        }
    }

    return 0 ;
}
