#include<bits/stdc++.h>
using namespace std ;
#define N 600
#define inf 99999999

int p[N] ;
int memo[N][N] ;

int cost(int i, int j) {
    if (memo[i][j] >= 0) return memo[i][j] ; // 已找到最佳解
    int minc = inf ;
    for (int k=i+1;k<j;k++) // 區間內最小消耗
        minc = min(minc, cost(i, k) + cost(k, j)) ;
    minc += p[j] - p[i] ;
    return memo[i][j] = minc ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, L ;
    cin >> n >> L ;

    for (int i=1;i<=n;i++)
        cin >> p[i] ;

    p[0] = 0, p[n+1] = L ;
    for (int i=0;i<n+2;i++)
        for (int j=i+1;j<n+2;j++)
            memo[i][j] = -1 ;

    for (int i=0;i<n+1;i++)
        memo[i][i+1] = 0 ;

    cout << cost(0, n+1) << '\n' ;

    return 0 ;
}
