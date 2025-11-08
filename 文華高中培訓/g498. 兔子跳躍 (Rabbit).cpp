#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, d ;
    cin >> n >> m >> d ;
    if (d%n==0 || d%m==0) cout << "YES\n" ;
    else {
        d -= n ;
        while (d > 0) {
            if (d%m == 0) {
                cout << "YES\n" ;
                return 0 ;
            }
            d -= n ;
        }
        cout << "NO\n" ;
    }
    return 0 ;
}
