#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, g, w, e, b, ans ;

    cin >> t >> g >> w >> e >> b ;

    ans = g+w+e+b ;
    if (t >= ans)
        cout << ans ;
    else
        cout << -1 ;


    return 0 ;
}
