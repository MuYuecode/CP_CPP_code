#include<bits/stdc++.h>
using namespace std ;

int ans = 13*13, num[13][13] ;

// 3 5
// 0 0 0 1 0    0 0 0 1 0    0 0 0
// 1 0 1 1 1 -> 1 0 1 1 0 -> 1 0 1 -> 1 0 1 -> 0 1 -> 0
// 0 0 0 1 0    0 0 0 1 0    0 0 0

// 上下左右、目前成本
void rec(int u, int d, int l, int r, int sum) {
    if (l == r || u == d) {
        ans = min(ans, sum) ;
        return ;
    }

    // 上、下、左右寬度
    int n1 = 0, n2 = 0, len = r-l+1 ;

    for (int i=l;i<l+len;i++)
        n1 += num[u][i], n2 += num[d][i] ;

    // 看 0、1 哪個數量比較少(len-n1 是 0 的數量)
    n1 = min(len-n1, n1), n2 = min(len-n2, n2) ;
    rec(u+1, d, l, r, sum+n1) ; // 去除上
    rec(u, d-1, l, r, sum+n2) ; // 去除下

    // 左、右、上下寬度
    n1 = 0, n2 = 0, len = d-u+1 ;

    for (int i=u;i<u+len;i++)
        n1 += num[i][l], n2 += num[i][r] ;

    // 看 0、1 哪個數量比較少(len-n1 是 0 的數量)
    n1 = min(len-n1, n1), n2 = min(len-n2, n2) ;
    rec(u, d, l+1, r, sum+n1) ; // 去除左
    rec(u, d, l, r-1, sum+n2) ; // 去除右

    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n ;
    cin >> m >> n ;

    for (int i=0;i<m;i++)
        for (int j=0;j<n;j++)
            cin >> num[i][j] ;

    rec(0, m-1, 0, n-1, 0) ;

    cout << ans << '\n' ;

    return 0 ;
}
