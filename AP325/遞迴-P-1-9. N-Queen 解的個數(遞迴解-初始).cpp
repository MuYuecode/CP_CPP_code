#include<bits/stdc++.h>
using namespace std ;

// 總共處理 n 列，判斷與前 k 列的皇后有無衝突，用 p 表示
int nqr(int n, int k, int p[]) {
    if (k == n) // 都填滿了
        return 1 ;

    int total = 0 ;

    for (int i=0;i<n;i++) { // 看看每一行可不可以
        bool val = true ;
        for (int j=0;j<k;j++) {
            // 是否同列 與 是否對角線衝突
            if (p[j] == i || abs(i-p[j]) == (k-j)) {
                val = false ; // 失敗
                break ;
            }
        }
        // 如果有衝突
        if (!val) continue ;
        p[k] = i ;
        total += nqr(n, k+1, p) ; // 往下判斷
    }

    return total ;
}

int main() { // O(n * n!)

    int p[15] ;
    for (int i=1;i<12;i++)
        cout << "i: " << i << ", nqr(i): " << nqr(i, 0, p) << '\n' ;

    return 0 ;
}
