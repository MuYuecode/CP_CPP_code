#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, r ;
    cin >> t >> r ;

    int ans = t - (1+r) * (t / (1+r)) ;
    if (ans <= t && ans != 0)
        cout << 1 ;
    else
        cout << 0 ;

    return 0 ;
}
