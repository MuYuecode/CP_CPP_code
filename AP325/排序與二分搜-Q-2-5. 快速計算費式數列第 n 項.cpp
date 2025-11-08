#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

struct A {
    LL s1, s2, s3, s4 ;
};

A one = {1,1,1,0} ;

A multi(A x, A y, LL p) {
    A ans ;
    ans.s1 = ((x.s1*y.s1) % p + (x.s2*y.s3)) % p ;
    ans.s2 = ((x.s1*y.s2) % p + (x.s2*y.s4)) % p ;
    ans.s3 = ((x.s3*y.s1) % p + (x.s4*y.s3)) % p ;
    ans.s4 = ((x.s3*y.s2) % p + (x.s4*y.s4)) % p ;
    return ans ;
}

A exp(LL y, LL p) {
    if (y == 1) return one ;
    if (y & 1)
        return multi(one, exp(y-1, p), p) ;
    A t = exp(y/2, p) ;
    return multi(t, t, p) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, p = 1000000007 ;

    while (cin >> n && n != -1)
        cout << exp(n-1, p).s1 << '\n' ;


    return 0 ;
}
