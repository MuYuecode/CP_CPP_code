#include<bits/stdc++.h>
using namespace std ;


int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t ;
    cin >> t ;

    for (int i=0;i<t;i++) {
        int a, b ;
        cin >> a >> b ;
        if ((a+b) % 3 != 0 || (a / 2) > b || (b / 2) > a)
            cout << "NO\n" ; // 有問題的情況
        else
            cout << "YES\n" ; // 無問題的情況
    }
    return 0 ;
}
