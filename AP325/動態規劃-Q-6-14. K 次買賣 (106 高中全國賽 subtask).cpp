#include<bits/stdc++.h>
using namespace std ;

int f[2][105] = {0}, g[2][105] = {0} ;
// f[i%2][j] 表示第 i 天至多 j 次交易的最大獲利
// g[i%2][j] 表示在第 i 天買入或不買入，至多 j 次交易的最大獲利

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k, p ;
    cin >> n >> k ;

    g[0][0] = INT_MIN, g[1][0] = INT_MIN ;

    for (int i=0;i<n;i++) { // n 個價格
        cin >> p ;
        for (int j=0;j<k;j++) {
            int x1 = i%2, x2 = (i+1)%2 ;
            g[x2][j] = max(f[x1][j] - p, g[x1][j]) ; // 買入與不買入的情況
            // 買入不會算成交易的情況 => 如果前面的操作都一樣買入必定比較少錢
            // 如果當天買入賣出獲利不變
            f[x2][j+1] = max(g[x1][j] + p, f[x1][j+1]) ; // 賣出與不賣出
            // 因為賣出所以實際交易會變成 j+1
//            cout << g[x1][j] << ' ' << g[x2][j] << ' ' ;
//            cout << f[x1][j] << ' ' << f[x1][j+1] << ' ' << f[x2][j+1] << '\n' ;
        }
//        cout << "\n\n" ;
    }

    cout << f[n%2][k] << '\n' ;

    return 0 ;
}
