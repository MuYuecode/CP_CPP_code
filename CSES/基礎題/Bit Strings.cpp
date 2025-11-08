#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL mod = 1e9 + 7 ;

LL fast_mod(int a, int b) { // a^b
    if (b == 1) return a ;
    if (b & 1) // odd
        return a * fast_mod(a, b-1) % mod ;
    else {
        LL now = fast_mod(a, b/2) ;
        return now*now % mod ;
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    cout << fast_mod(2, n) << '\n' ;

    return 0 ;
}
