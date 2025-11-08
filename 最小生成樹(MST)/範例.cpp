#include<bits/stdc++.h>
using namespace std ;
typedef tuple<int, int, int> T ;

// 最小生成樹其實就是用 Greedy 去連所有的點
// 兩點之間有可能路徑(在同一組)，代表不需要連
// 兩點之間無可能路徑(在不同組)，代表需要連
// 這些同組不同組就會透過並查集去找

vector<int> fa(50005) ;

int find_root(int i) {
    if (fa[i] != i) return fa[i] = find_root(fa[i]) ;
    return i ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ; // 假設有 n 個點，編號從 1~n，m 條邊
    cin >> n >> m ;

    for (int i=0;i<=n;i++) {
        fa[i] = i ;
    }
//    iota(fa.begin(), fa.begin()+n+1, 0) ; // 等同於 23~25 行

    vector<T> edge(m) ;
    int a, b, w ;
    for (int i=0;i<m;i++) {
        cin >> a >> b >> w ;
        edge[i] = make_tuple(w, a, b) ;
    }

    sort(edge.begin(), edge.end()) ; // 排序後用 greedy

    for (int i=0;i<m;i++) {
        tie(c, a, b) = edge[i] ;
        int ra = find_root(a), rb = find_root(b) ;

        if (ra != rb) {
            fa[ra] = rb ; // 合併
            ans += w ;    // 更新總成本
        }
    }

    cout << ans << '\n' ; // ans 是總成本
    return 0 ;
}
