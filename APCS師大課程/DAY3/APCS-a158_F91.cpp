#include<bits/stdc++.h>
using namespace std ;

int f_no(int n) {
    if (n >= 101) return n - 10 ;
    return f_no(f_no(n+11)) ;
}

int main() {
    int n, ans ;
    while (cin >> n && n > 0) {
        ans = f_no(n) ;
        cout << "f91(" << n << ") = " << ans << '\n' ;
    }
    return 0 ;
}
