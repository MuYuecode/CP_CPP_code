#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

struct num { // 無理數的結構 s + t*根號2
    LL s, t ;
};

LL p = 1000000009 ;

num eval(num n1, num n2) { // 計算兩個無理數
    LL a = n1.s, b = n1.t, c = n2.s, d = n2.t ;

    return {((a*c) % p + (2*b*d) % p) % p, ((b*c) % p + (a*d) % p) % p} ;
}

num exp1(LL x, LL y, LL n) { // O(log(n))
    if (n == 1)
        return {x, y} ;
    if (n & 1) // odd
        return eval(exp1(x, y, n-1), {x, y}) ;
    num t = exp1(x, y, n/2) ;
    return eval(t, t) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int x, y, n ;

    cin >> x >> y >> n ;

    num ans = exp1(x, y, n) ;

    cout << ans.s << ' ' << ans.t << '\n' ;

    return 0 ;
}
