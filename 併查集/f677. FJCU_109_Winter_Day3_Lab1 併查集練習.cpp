#include<bits/stdc++.h>
using namespace std ;

int A[10005], S[10005] ; // A 併查集、S 團體人數

int find_root(int x) { // 查找團長
    while (x != A[x])
        x = A[x] ;
    return x ;
}

void merge_tree(int x, int y) { // 合併團體
    int fx = find_root(x), fy = find_root(y) ;

    if (fx == fy) return ; // 同團體

    if (fx > fy) {
        S[fy] = S[fy] + S[fx] ; // 新團體人數是所有舊團體人數總和
        A[fx] = fy ; // 更新團長
    }
    else {
        S[fx] = S[fx] + S[fy] ; // 新團體人數是所有舊團體人數總和
        A[fy] = fx ; // 更新團長
    }

}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b ;
    cin >> n >> m ;

    for (int i=0;i<n;i++) // 初始化
        A[i] = i, S[i] = 1 ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        merge_tree(a, b) ; // 合併團體
    }

    cout << S[0] ; // 有多少人在 0 的團體中

    return 0 ;
}
