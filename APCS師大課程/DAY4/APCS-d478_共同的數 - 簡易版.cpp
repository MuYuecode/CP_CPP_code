#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;
    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<n;i++) {
        int ans ;
        LL t1, t2 ;
        set <LL> s ;
        for (int j=0;j<m;j++) {
            cin >> t1 >> t2 ;
            s.insert(t1) ;
            s.insert(t2) ;
        }
        ans = m*2 - s.size() ;
        cout << ans << '\n' ;
    }
    return 0 ;
}
