#include <bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, x, now ;
    cin >> n >> x ;

    map<int, int> mp ;
    for (int i=1;i<=n;i++) {
        cin >> now ;
        if (mp.find(x-now) != mp.end()) { // §ä¨ì x-now ªº­È
            cout << mp[x-now] << ' ' << i ;
            return 0 ;
        }
        mp[now] = i ;
    }

    cout << "IMPOSSIBLE" ;

    return 0 ;
}
