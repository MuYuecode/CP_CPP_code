#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL exp1(LL x, LL y, LL p) { // O(log(n))
    if (y == 0) return 1 ;
    if (y & 1) // odd
        return (exp1(x, y-1, p) * x) % p ;
    LL t = exp1(x, y/2, p) ;
    return (t*t) % p ;
}

LL exp2(LL x, LL y, LL p) { // O(log(n))
    LL t = 1, xi = x, i = 1 ;
    while (y) {
        if (y & 1)
            t = (t * xi) % p ;
        y >>= 1 ;
        xi = (xi * xi) % p ;
        i *= 2 ;
    }
    return t ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL x, y, p, ans ;

    cin >> x >> y >> p ;

    // O(n)
//    ans = x ;
//    for (int i=1;i<y;i++)
//        ans = (ans * x) % p ;

//    cout << exp1(x, y, p) << '\n' ;

    cout << exp2(x, y, p) << '\n' ;


    return 0 ;
}
