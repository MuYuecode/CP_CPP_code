#include <bits/stdc++.h>
using namespace std;
typedef long long LL ;

int a[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> a[i] ;
    sort(a, a+n) ;

    LL sum = 0 ;
    for (int i=0;i<n;i++) { // ³g¤ß
        if (a[i] > sum+1) {
            cout << sum+1 ;
            return 0 ;
        }
        sum += a[i] ;
    }

    cout << sum+1 ;

    return 0 ;
}
