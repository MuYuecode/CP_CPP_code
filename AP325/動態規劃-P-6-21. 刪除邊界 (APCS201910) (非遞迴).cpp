#include<bits/stdc++.h>
using namespace std ;

int a[25][25] ;
int dp[30][30][30][30] ; // 寬度、高度、上段、下端 的最小成本

int r_cost(int row, int le, int ri) {
    int sum = 0, i ;
    for (i=le;i<=ri;i++)
        sum += a[row][i] ;
    i = ri - le + 1 ; // 左右長度

    if (sum <= i/2) return sum ; // 1 的數量過半
    return i - sum ; // 0 的數量過半
}

int c_cost(int col, int to, int bo) {
    int sum = 0, i ;
    for (i=to;i<=bo;i++)
        sum += a[i][col] ;
    i = bo - to + 1 ; // 左右長度

    if (sum <= i/2) return sum ; // 1 的數量過半
    return i - sum ; // 0 的數量過半
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    for (int i=0;i<n;i++) for (int j=0;j<m;j++)
            cin >> a[i][j] ;

    int w, h, to, le ; // 寬度、高度、上端、下端
    for (h=1;h<=n;h++) for (w=1;w<=m;w++) {
        for (to=0;to+h<=n;to++) for (le=0;le+w<=m;le++) {
            if (w == 1 || h == 1) {
                dp[h][w][to][le] = 0 ;
                continue ;
            }
            int mcost, cost ;
            mcost = dp[h-1][w][to+1][le] + r_cost(to, le, le+w-1) ; // 刪上端
            cost = dp[h-1][w][to][le] + r_cost(to+h-1, le, le+w-1) ; // 刪下端
            mcost = min(mcost, cost) ;

            cost = dp[h][w-1][to][le+1] + c_cost(le, to, to+h-1) ; // 刪左端
            mcost = min(mcost, cost) ;

            cost = dp[h][w-1][to][le] + c_cost(le+w-1, to, to+h-1) ; // 刪右端
            mcost = min(mcost, cost) ;

            dp[h][w][to][le] = mcost ;
        }
    }

    cout << dp[n][m][0][0] << '\n' ;
    return 0 ;
}
