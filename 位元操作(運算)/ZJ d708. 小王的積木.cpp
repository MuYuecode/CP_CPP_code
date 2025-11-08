#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, ans = 0 ;
    cin >> n ;
    for (int i=0;i<n-1;i++) {
        int tmp ;
        cin >> tmp ;
        ans ^= tmp ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
