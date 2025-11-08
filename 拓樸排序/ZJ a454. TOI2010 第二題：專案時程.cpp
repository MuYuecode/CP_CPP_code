#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t ;
    cin >> t ;

    while (t--) {
        int n ;
        cin >> n ;

        vector<int> G[n], time(n), cost(n, 0), need(n, 0) ;
        for (int i=0;i<n;i++) {
            int k, x ;
            cin >> time[i] >> k ;

            for (int j=0;j<k;j++) {
                cin >> x ;
                G[i].push_back(--x) ;
                need[x]++ ;
            }
        }

        queue<int> que ;
        for (int i=0;i<n;i++) {
            if (!need[i]) {
                que.push(i) ;
                cost[i] = time[i] ;
            }
        }

        int ans = 0 ;
        while (!que.empty()) {
            int now = que.front() ;
//            cout << now << ' ' ;
            que.pop() ;

            for (int& it: G[now]) {
                cost[it] = max(cost[it], cost[now]) ;

                if (--need[it] == 0) {
                    que.push(it) ;
                    cost[it] += time[it] ;
                    ans = max(ans, cost[it]) ;
                }
            }
        }

        cout << ans << '\n' ;
    }

    return 0 ;
}
