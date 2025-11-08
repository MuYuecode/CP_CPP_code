#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() { // O(nlogm + mlogm)
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n, k, tmp ;

    while (cin >> m >> n >> k) {
        set<int> S ;

        for (int i=0;i<m;i++) {
            cin >> tmp ;
            S.insert(tmp) ;
        }

        int ans = 0 ;

        for (int i=0;i<n;i++) {
            cin >> tmp ;
            if (S.find(k-tmp) != S.end())
                ans++ ;
        }
        cout << ans << '\n' ;
    }


    return 0 ;
}
