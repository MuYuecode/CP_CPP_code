#include<bits/stdc++.h>
using namespace std ;
#define inf 99999999

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, p[205] = {0} ;
    cin >> n ;

    vector<int> v(n+1, inf) ;
    vector<vector<int>> cost(n+1, v) ;
    for (int i=0;i<=n;i++)
        cin >> p[i] ;

    for (int i=1;i<=n;i++) // 同一點之間不會有成本
        cost[i][i] = 0 ;

    for (int len=2;len<=n;len++) {
        for (int i=1;i+len<=n+1;i++) { // cost[i,i+len]
            int j = i + len - 1 ;
            for (int k=i;k<j;k++) // 用 k+1 是因為後面 p 已經用到 k
                cost[i][j] = min(cost[i][j], cost[i][k]+cost[k+1][j]+p[i-1]*p[k]*p[j]) ;
        }
    }

    cout << cost[1][n] ;

    return 0 ;
}
