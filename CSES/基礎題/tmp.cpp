#include<bits/stdc++.h>
using namespace std;
#define p 1000000007

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int t ;
    cin >> t ;
    cin.ignore() ;
    while (t--) {
        char c ;
        int fc = 0, wc = 0, ans = 0 ; // 第一個有幾組、前兩個有幾組
        while (true) {
            cin.get(c) ;
            if (c == '\n')
                break ;
            if (c == 'O') {
                fc++ ; // 當作第一個
                ans = (ans + wc) % p ; // 當作第三個
            }
            else if (c == 'w')
                wc = (wc + fc) % p ; // 前兩個為一組
        }

        cout << ans << '\n' ;
    }

    return 0 ;
}
