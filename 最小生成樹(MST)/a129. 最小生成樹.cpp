#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef tuple<LL, int, int> T ;
vector<int> fa(100005) ;

int find_root(int x) {
    if (fa[x] != x) return fa[x] = find_root(fa[x]) ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;

    while (cin >> n >> m && n) {
        for (int i=0;i<n;i++) fa[i] = i ;
        vector<T> edge(m) ;

        int a, b ;
        LL w ;
        for (int i=0;i<m;i++) {
            cin >> a >> b >> w ;
            edge[i] = make_tuple(w, a, b) ;
        }

        sort(edge.begin(), edge.end()) ;

        LL ans = 0 ;
        for (int i=0;i<m;i++) {
            tie(w, a, b) = edge[i] ;

            int ra = find_root(a), rb = find_root(b) ;
            if (ra != rb) {
                fa[ra] = rb ;
                ans += w ;
            }
        }

        bool bo = true ;
        int r0 = find_root(0) ;
        for (int i=1;i<n && bo;i++) {
            if (find_root(i) != r0) {
                bo = false ;
            }
        }
        if (bo)
            cout << ans << '\n' ;
        else
            cout << "-1\n" ;
    }

    return 0 ;
}
