#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    vector<LL> pre(n+1) ;
    pre[0] = 0 ;

    for (int i=1;i<=n;i++) {
        cin >> pre[i] ;
        pre[i] += pre[i-1] ;
    }

    int q, l, r ;
    cin >> q ;

    for (int i=0;i<q;i++) {
        cin >> l >> r ;
        cout << pre[r] - pre[l-1] << '\n' ;
    }

    return 0 ;
}
