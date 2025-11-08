#include<bits/stdc++.h>
using namespace std ;
#define N 600
#define inf 99999999

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, L, p[N], cost[N][N] = {0} ;
    cin >> n >> L ;

    for (int i=1;i<=n;i++)
        cin >> p[i] ;

    p[0] = 0, p[n+1] = L ;
    for (int len=2;len<n+2;len++) {
        for (int i=0;i+len<n+2;i++) { // cost(i, i+len)
            int j = i+len, mcost = inf ;
            for (int k=i+1;k<j;k++)
                mcost = min(mcost, cost[i][k] + cost[k][j]) ;
            cost[i][j] = mcost + p[j] - p[i] ;
        }
    }

    cout << cost[0][n+1] << '\n' ;

    return 0 ;
}
