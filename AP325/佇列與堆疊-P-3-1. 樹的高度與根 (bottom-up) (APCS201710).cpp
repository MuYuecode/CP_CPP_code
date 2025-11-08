#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

#define N 100010

int parent[N] = {0}, h[N] = {0}, deg[N] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    queue<int> Q ; // 放當前的葉節點
    int n, ch ;
    cin >> n ;

    for (int i=1;i<=n;i++) {
        cin >> deg[i] ; // i 有幾個子節點
        if (deg[i] == 0) Q.push(i) ; // 無子節點 -> 葉節點
        for (int j=0;j<deg[i];j++) {
            cin >> ch ; // i 的子節點
            parent[ch] = i ; // ch 的父節點為 i
        }
    }

    int root, total = 0 ; // 根節點

    while (true) { // 從最底層的葉節點開始往上找
        int v = Q.front() ; // 當前葉節點
        Q.pop() ;
        total += h[v] ; // 初始葉節點預設為 0
        int p = parent[v] ; // 找出 v 的父節點
        if (p == 0) { // 沒有父節點 -> 根
            root = v ;
            break ;
        }
        h[p] = max(h[p], h[v] + 1) ;
        if (--deg[p] == 0) // 無子節點就當作新的根
            Q.push(p) ; // 由下到上處理 -> 根節點最晚處理
    }

    cout << root << '\n' << total << '\n' ;

    return 0 ;
}
