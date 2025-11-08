#include<bits/stdc++.h>
using namespace std ;

// 這題非常陰險，因為 N 的範圍是 1~100
// 所以只要N=1就可以一直換，就會出現 TLE 的情況

int main() {
    int m, n, k ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    cin >> m >> n >> k ;
    if (n == 1) cout << "YES\n" ;
    else {
        int ans = m ;
        while (m >= n) {
            ans += m/n ;
            m = m % n + m / n ;
        }
        if (ans >= k) cout << "YES\n" ;
        else cout << "NO\n" ;
    }
    return 0 ;
}
