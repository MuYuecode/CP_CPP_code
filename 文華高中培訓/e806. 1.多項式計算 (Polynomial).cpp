#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J

    int num[1005] = {} ;
    int n, m ;
    cin >> n ;
    int a, b ;
    for (int i=0;i<n;i++) {
        cin >> a ;
        cin >> num[a] ;
    }
    cin >> m ;
    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        num[a] += b ;
    }

    bool bol = true ;
    for (int i=1000;i>=0;i--) {
        if (num[i] != 0) {
            cout << i << ':' << num[i] << '\n' ;
            bol = false ;
        }
    }

    if (bol) cout << "NULL!\n" ;

    return 0 ;
}
