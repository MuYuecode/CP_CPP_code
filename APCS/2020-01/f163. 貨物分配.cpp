#include<bits/stdc++.h>
using namespace std ;

int n, m ;
int ms[10005] ;

struct {
    int le = -1, ri = -1, we = 0 ;
} sta[2000010] ;

int dfs(int t) { // 計算每個節點的重量
    if (t >= n) return sta[t].we ;
    return sta[t].we = dfs(sta[t].le) + dfs(sta[t].ri) ;
}

void put(int t, int w) {
    sta[t].we += w ;
    if (t >= n) {
        cout << t << ' ' ;
        return ;
    }
    int lew = sta[sta[t].le].we, riw = sta[sta[t].ri].we ;

    if (riw < lew) {
        put(sta[t].ri, w) ;
        return ;
    }

    put(sta[t].le, w) ;
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++)
        cin >> sta[i+n].we ;

    for (int i=0;i<m;i++)
        cin >> ms[i] ;

    for (int i=0;i<n-1;i++) {
        int a, b, c ;
        cin >> a >> b >> c ;
        sta[a].le = b, sta[a].ri = c ;
    }

    dfs(1) ;

    for (int i=0;i<m;i++)
        put(1, ms[i]) ;
    cout << '\n' ;

    return 0 ;
}
