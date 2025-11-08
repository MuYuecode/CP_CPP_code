#include<bits/stdc++.h>
using namespace std ;

int A[10005] ; // A 併查集

int find_root(int x) { // 查找團長
    return x == A[x] ? x : A[x] = find_root(A[x]) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, q, a, b ;
    cin >> n >> m >> q ;

    for (int i=1;i<=n;i++) // 初始化
        A[i] = i ;

    for (int i=0;i<m;i++) { // 合併
        cin >> a >> b ;
        int ra = find_root(a), rb = find_root(b) ;
        A[ra] = rb ;
    }

    for (int i=0;i<q;i++) { // 查詢
        cin >> a >> b ;
        int ra = find_root(a), rb = find_root(b) ;
        if (ra == rb) // 同團體
            cout << ":)\n" ;
        else         // 不同團體
            cout << ":(\n" ;
    }

    return 0 ;
}
