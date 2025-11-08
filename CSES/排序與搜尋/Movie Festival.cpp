#include <bits/stdc++.h>
using namespace std;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii times[200005] ;

bool cmp(Pii p1, Pii p2) {
    if (p1.SS == p2.SS)
        return p1.FF < p2.FF ;
    return p1.SS < p2.SS ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> times[i].FF >> times[i].SS ;

    sort(times, times+n, cmp) ;

    int e = times[0].SS, ans = 1 ; // ²×ÂI¡B¼Æ¶q
    for (int i=1;i<n;i++) {
        if (times[i].FF >= e)
            e = times[i].SS, ans++ ;
    }

    cout << ans ;

    return 0 ;
}
