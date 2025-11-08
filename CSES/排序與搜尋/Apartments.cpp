#include<bits/stdc++.h>
using namespace std ;

int a[200005], b[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, k, ans = 0 ;
    cin >> n >> m >> k ;

    for (int i=0;i<n;i++)
        cin >> a[i] ;

    for (int i=0;i<m;i++)
        cin >> b[i] ;

    sort(a, a+n) ;
    sort(b, b+m) ;

    int idx = 0 ;
    for (int i=0;i<m;i++) {
        while (idx < n && a[idx] < b[i]-k)
            idx++ ;
        if (idx < n && a[idx] <= b[i]+k) {
            ans++, idx++ ;
            continue ;
        }
    }

    cout << ans ;

    return 0 ;
}
