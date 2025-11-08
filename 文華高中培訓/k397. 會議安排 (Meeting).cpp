#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;
    vector <pair<int,int>> t1(n), t2(m) ;

    for (int i=0;i<n;i++)
        cin >> t1[i].first >> t1[i].second ;

    for (int i=0;i<m;i++)
        cin >> t2[i].first >> t2[i].second ;

    int need, s, e ;
    cin >> need ;

    for (int i=0;i<n;i++) {
//        cout << t1[i].first << ' ' << t1[i].second << ":\n" ;
        for (int j=0;j<m;j++) {
//            cout << t2[j].first << ' ' << t2[j].second << '\n' ;
            if (t1[i].second >= t2[j].first && t1[i].first <= t2[j].second) {
                s = max(t1[i].first, t2[j].first) ;
                e = min(t1[i].second, t2[j].second) ;
                if ((e-s) >= need) {
                    cout << s << ' ' << s+need << '\n' ;
                    return 0 ;
                }
            }
        }
    }

    cout << -1 << '\n' ;

    return 0 ;
}
