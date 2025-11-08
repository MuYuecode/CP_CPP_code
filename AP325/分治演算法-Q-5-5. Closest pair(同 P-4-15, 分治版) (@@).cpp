#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<LL, LL> PLL ;
#define FF first
#define SS second

PLL a[200005] ;

LL divide(int s, int t) {
    if ((t-s) <= 1) return INT_MAX ;
    int mid = (s+t) / 2 ;
    int midx = a[mid].FF ;

    LL d1 = divide(s, mid), d2 = divide(mid, t) ;
    LL d = min(d1, d2) ;

    for (int i=mid;a[i].FF<(midx+d) && i<t;i++)
        for (int j=mid-1;a[j].FF>(midx-d) && j>=s;j--)
            d = min(d, abs(a[j].FF-a[i].FF) + abs(a[j].SS-a[i].SS)) ;

    return d ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> a[i].FF >> a[i].SS ;

    sort(a, a+n) ;

    cout << divide(0, n) << '\n' ;

    return 0 ;
}
