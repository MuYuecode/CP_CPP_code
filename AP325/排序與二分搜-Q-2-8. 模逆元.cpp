#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL rec(LL x, LL y, LL P) {
    if (y == 1) return x ;
    if (y & 1) return (x * rec(x, y-1, P)) % P ;
    LL t = rec(x, y/2, P) ;
    return (t*t) % P ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, P, tmp ;

    cin >> n >> P ;

    for (int i=0;i<n;i++) {
        cin >> tmp ;

        cout << rec(tmp, P-2, P) << ' ' ;
    }

    return 0 ;
}
