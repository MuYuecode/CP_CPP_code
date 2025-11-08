#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int n, m, p, k, col[20005] ;
vector<int> now[20005] ;
vector<Pii> e, v[10005] ;

bool dfs(int x, int pre) { // DFS 找問題
    for (int it: now[x]) {
        if (it == pre) continue ;
        if (!col[it]) {
            col[it] = 3 - col[x] ; // 2 -> 1，1 -> 2
            if (!dfs(it, x)) return false ; // 之鬨出現同號 => 錯誤
        }
        else if (col[it] == col[x])
            return false ; // 同號 => 錯誤
    }
    return true ;
}

bool check(int x) {
    for (int i=1;i<=n;i++) { // 重置
        col[i] = 0 ;
        now[i].clear() ;
    }

    for (Pii it: e) { // 重置邊
        now[it.FF].push_back(it.SS) ;
        now[it.SS].push_back(it.FF) ;
    }

    for (int i=1;i<=x;i++) { // 重置邊
        for (Pii it: v[i]) {
            now[it.FF].push_back(it.SS) ;
            now[it.SS].push_back(it.FF) ;
        }
    }

    for (int i=1;i<=n;i++) {
        if (!col[i]) {
            col[i] = 1 ;
            if (!dfs(i, 0)) return false ; // 找到錯誤
        }
    }
    return true ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> m ;
    int x, y ;
    for (int i=0;i<m;i++) {
        cin >> x >> y ;
        e.push_back({x+1, y+1}) ;
    }

    cin >> p >> k ;

    for (int i=1;i<=p;i++) {
        for (int j=0;j<k;j++) {
            cin >> x >> y ;
            v[i].push_back({x+1, y+1}) ;
        }
    }

    int L = 0, R = p ;
    for (int i=0;i<3;i++) {
        while (R-L > 1) { // 二分搜
            int mid = (L+R) / 2 ;
            if (check(mid)) L = mid ;
            else R = mid ;
        }
        cout << R << '\n' ;

        v[R].clear() ;
        L = R ;
        R = p ;
        if (check(p)) break ;
    }

    return 0 ;
}
