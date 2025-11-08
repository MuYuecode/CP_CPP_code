#include<bits/stdc++.h>
using namespace std ;

struct {
    int c, h ;
    int pre, nex ;
    bool alive = true ;
} tree[100010] ;

queue<int> Q ;

void removable(int i) {
    // 判斷該樹能否被砍
    if (!tree[i].alive) return ;

    int s = tree[i].pre, t = tree[i].nex ;

    // 符合被砍條件
    if (tree[i].c - tree[i].h >= tree[s].c \
        || tree[i].c + tree[i].h <= tree[t].c) {
        tree[i].alive = false ; // 砍了
        Q.push(i) ;            // 放進 Q 等處理
        tree[s].nex = t ;      // 對兩端樹作處理
        tree[t].pre = s ;
    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l ;
    int total = 0, high = 0 ;

    cin >> n >> l ;

    for (int i=1;i<=n;i++)
        cin >> tree[i].c ;

    for (int i=1;i<=n;i++)
        cin >> tree[i].h ;

    for (int i=1;i<=n;i++) { // 預設兩端
        tree[i].pre = i-1 ;
        tree[i].nex = i+1 ;
        tree[i].alive = true ;
    }

    tree[0].c = 0, tree[n+1].c = l ; // 兩邊樹
    tree[0].h = 1000000000, tree[n+1].h = 1000000000 ; // 無限高

    for (int i=1;i<=n;i++)
        removable(i) ;

    while (!Q.empty()) { // O(n^2)
        int v = Q.front() ; // 目前要砍的樹
        Q.pop() ; //

        total++ ;
        high = max(high, tree[v].h) ;

        removable(tree[v].pre) ; // 判斷上一棵樹是否能砍
        removable(tree[v].nex) ; // 判斷下一棵樹是否能砍
    }

    cout << total << '\n' << high << '\n' ;

    return 0 ;
}
