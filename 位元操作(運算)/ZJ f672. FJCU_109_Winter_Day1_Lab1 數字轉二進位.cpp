#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    while (cin >> n >> m) {
        int i = 0, ans ;
        while (i++ < m) {
            ans = n % 2 ;
            n /= 2 ;
        }
        cout << ans << '\n' ;
    }

    return 0 ;
}
