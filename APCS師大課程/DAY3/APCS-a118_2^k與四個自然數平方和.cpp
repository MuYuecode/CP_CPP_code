#include<bits/stdc++.h>
using namespace std ;

int main() {
    int k, ans ;
    cin >> k ;

    if (k % 2)
        cout << 0 ;
    else {
        ans = sqrt(pow(2,k) / 4) ;
        cout << ans << ' ' << ans << ' ' << ans << ' ' << ans ;
    }

    return 0 ;
}
