#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, k ;
    cin >> n >> m >> k ;

    map <int, int> mp ;
    for (int i=0;i<m;i++)
        mp[i] = 0 ;
    int t ;
    cin >> t ;

    vector<bool> hk(m, 0) ;
    vector<int> ht(n, k), G[m] ;
    int x ;
    queue<int> que ;
    for (int i=0;i<t;i++) {
        cin >> x ;
        que.push(x) ;
        hk[x] = 1 ;
    }

    vector<vector<int>> get(n, vector<int> (k)) ;

    for (int i=0;i<n;i++) {
        for (int j=0;j<k;j++) {
            cin >> x ;
            G[x].push_back(i) ;
        }
    }

    for (int i=0;i<n;i++) {
        for (int j=0;j<k;j++) {
            cin >> x ;
            get[i][j] = x ;
        }
    }

    int ans = 0 ;
    while (!que.empty()) {
        int now = que.front() ;
        que.pop() ;

        for (int& it: G[now]) {
            if (--ht[it] == 0) {
                for (int& g: get[it]) {
                    if (!hk[g]) {
                        hk[g] = 1 ;
                        que.push(g) ;
                    }
                }
                ans++ ;
            }
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
