#include<bits/stdc++.h>
using namespace std ;

int A[50005] ; // A 併查集
int num ; // 團體(宗教)數量

int find_root(int x) { // 查找團長
    while (x != A[x]) {
        A[x] = A[A[x]] ;
        x = A[x] ;
    }
    return x ;
}

void merge_tree(int x, int y) { // 合併團體(宗教)
    int fx = find_root(x), fy = find_root(y) ;

    if (fx == fy) return ; // 同團體(宗教)

    num-- ; // 合併後團體-1(宗教-1)
    if (fx > fy)
        A[fx] = fy ; // 更新團長
    else
        A[fy] = fx ; // 更新團長
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b, times = 1 ;
    while (cin >> n >> m) {
        if (n == 0) break ; // 輸入結束
        num = n ;

        for (int i=0;i<n;i++) // 初始化
            A[i] = i ;

        for (int i=0;i<m;i++) {
            cin >> a >> b ;
            merge_tree(a, b) ; // 合併團體
        }

        cout << "Case " << times << ": " << num << '\n' ; // 有多少團體(宗教)
        times++ ;
    }

    return 0 ;
}
