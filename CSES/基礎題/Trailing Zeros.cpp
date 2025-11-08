#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, ans = 0 ;
    cin >> n ;

    while (n != 0) {
        ans += n / 5 ;
        n /= 5 ;
    }
    cout << ans ;

    return 0 ;
}
