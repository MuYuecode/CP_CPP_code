#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    while (cin >> n) {
        int bf = 1, now, sums = 0 ;
        for (int i=0;i<n;i++) {
            cin >> now ;
            if (now-bf > 0) sums += 3*(now-bf) ;
            else sums += 2*(bf-now) ;
            bf = now ;
        }
        cout << sums << '\n' ;
    }
    return 0 ;
}
