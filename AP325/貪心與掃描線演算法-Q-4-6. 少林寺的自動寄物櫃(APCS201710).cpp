#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii A[100005] ;
LL sumw = 0 ;

bool cmp(Pii p1, Pii p2) {
    return p1.FF * p2.SS < p1.SS * p2.FF ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> A[i].FF ;
        sumw += A[i].FF ;
    }

    for (int i=0;i<n;i++)
        cin >> A[i].SS ;

    sort(A, A+n, cmp) ;

    LL ans = 0 ;
    sumw = 0 ;
    for (int i=0;i<n;i++) {
        ans += sumw * A[i].SS ;
        sumw += A[i].FF ;
    }

    cout << ans ;

    return 0 ;
}
