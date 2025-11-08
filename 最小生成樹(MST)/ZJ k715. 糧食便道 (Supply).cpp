#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef tuple<LL, int, int> T ;
int fa[200005] ;
bool food[200005] ;

T p[1000005] ;

int find_root(int x) {
    if (fa[x] != x) return fa[x] = find_root(fa[x]) ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL ans = 0 ;
    int n, m, k, x ;
    cin >> n >> m >> k ;

    for (int i=1;i<=n;i++) fa[i] = i ;

    for (int i=0;i<k;i++) {
        cin >> x ;
        food[x] = true ;
    }

    int a, b, c ;
    for (int i=0;i<m;i++) {
        cin >> a >> b >> c ;
        p[i] = make_tuple(c, a, b) ;
    }

    sort(p, p+m) ;

    for (int i=0;i<m;i++) {
        tie(c, a, b) = p[i] ;
        int pa = find_root(a), pb = find_root(b) ;

        if (pa != pb && (!food[pa] || !food[pb])) {
            ans += c ;
            if (food[pa]) fa[pb] = pa ;
            else          fa[pa] = pb ;
        }
    }

    cout << ans << '\n' ;
    return 0 ;
}
