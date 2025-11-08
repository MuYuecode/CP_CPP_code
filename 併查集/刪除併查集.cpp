#include<bits/stdc++.h>
using namespace std ;

int A[10005] ;

int find_root(int x) {
    while (x != A[x])
        x = A[x] = A[A[x]] ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, k ;
    cin >> n >> m >> k ; // 圖有 n 個節點、m 個要刪除的點、k 個邊

    for (int i=1;i<=n;i++)
        A[i] = i ;

    int t, ans = n-m ;
    for (int i=0;i<m;i++) {
        cin >> t ;
        A[t] = -1 ; // 代表被刪除的點
    }

    int n1, n2 ;
    for (int i=0;i<k;i++) {
        cin >> n1 >> n2 ;

        int r1 = find_root(n1), r2 = find_root(n2) ;
        if (r1 != -1 && r2 != -1 && r1 != r2) {
            r1 = r2 = min(r1, r2) ;
            ans-- ;
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
