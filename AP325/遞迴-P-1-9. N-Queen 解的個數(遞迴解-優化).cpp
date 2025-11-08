#include<bits/stdc++.h>
using namespace std ;

int nqr(int n, int k, int p[]) {
    if (k == n) return 1 ; // 填完了

    int total = 0 ;
    bool val[n] ; // 第 k 列第 i 行是否可以放皇后
    for (int i=0;i<n;i++) val[i] = true ;

    for (int j=0;j<k;j++) {
        val[p[j]] = false ; // 跟第 j 列皇后同行

        int idx = p[j] + (k-j) ; // 上左下右對角線
        if (idx < n) val[idx] = false ;

        idx = p[j] - (k-j) ; // 上右下左對角線
        if (idx >= 0) val[idx] = false ;
    }

    for (int i=0;i<n;i++) {
        if (val[i]) { // 可以填入皇后
            p[k] = i ;
            total += nqr(n, k+1, p) ; // 往下一列找
        }
    }
    return total ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int p[15], n ;
    cin >> n ;
    cout << nqr(n, 0, p) ;
//    for (int i=1;i<12;i++)
//        cout << "i: " << i << ", nqr(i): " << nqr(i, 0, p) << '\n' ;

    return 0 ;
}
