#include<bits/stdc++.h>
using namespace std ;

typedef long long ll ;

ll exp(ll x, ll y, ll p) {
    if (y==0) return 1 ;
    // if y is odd
    if (y & 1) return (exp(x, y-1, p)*x)%p ;
    // y is even
    ll t = exp(x, y/2, p) ;
    return (t*t)%p ;
}

ll exp2(ll x, ll y, ll p) {
    ll t=1, xi=x, i=1 ;
    while (y>0) {
        if (y & 1)
            t = (t*xi)%p ;
        // y = y / 2
        y >>= 1 ;
        xi = (xi*xi)%p ;
        i = i*2 ;
    }
    return t ;
}

int main(){
    ll x, y, p, res ;
    cin >> x >> y >> p ;
    res = exp(x, y, p) ;
    cout << res ;
    return 0 ;
}
