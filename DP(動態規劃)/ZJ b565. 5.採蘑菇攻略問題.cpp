#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;


    int n ;
    while (cin >> n) {
        int bef = 0, now, ans = 0 ;
        for (int i=0;i<n;i++) {
            cin >> now ;
    //        cout << now << ' ' << bef << '\n' ;
            now = (bef <= 0) ? now : now + bef ;
            bef = (now >= 0) ? now : 0 ;
            ans = max(ans, bef) ;
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}
