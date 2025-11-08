#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL exp(LL x, LL y, LL p) {
    if (y == 0) return 1 ;
    if (y & 1)
        return (exp(x, y-1, p) * x) % p ;
    LL t = exp(x, y/2, p) % p ;
    return (t*t) % p ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    string s ;
    LL x=0, y, p, len ;
    cin >> s ;
    cin >> y >> p ;

    len = s.size() ;
    for (int i=0;i<len;i++)
        x = ((x*10)%p + s[i]-'0') % p ;

    cout << exp(x, y, p) << '\n' ;

    return 0 ;
}
