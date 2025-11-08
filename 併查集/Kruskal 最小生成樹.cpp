#include<bits/stdc++.h>
using namespace std ;

struct p {
    int w, n1, n2 ;
};

bool cmp(p p1, p p2) {
    return p1.w < p2.w ;
}

int A[10005] ;


int find_root(int x) {
    while (x != A[x])
        x = A[x] = A[A[x]] ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n >> m ; // 圖有 n 個節點、m 條邊

    vector<p> E(m) ; // 共裝 m 個邊
    for (int i=1;i<=n;i++)
        A[i] = i ;

    for (int i=0;i<m;i++)
        cin >> E[i].w >> E[i].n1 >> E[i].n2 ; // 權重、兩點

    int total = 0 ;
    sort(E.begin(), E.end(), cmp) ;

    for (int i=0;i<m;i++) {
        int r1 = find_root(E[i].n1), r2 = find_root(E[i].n2) ;
        if (r1 == r2)
            continue ;
        total += E[i].w ; // 更新權重總和

        A[r1] = A[r2] = min(A[r1], A[r2]) ; // 合併
    }

    cout << total ; // 輸出總和

    return 0 ;
}
