#include<bits/stdc++.h>
using namespace std ;
#define FF first
#define SS second
#define P pair<int,int>

vector<P> G[27] ;

int dfs(int now, int nw) {
    int ans = nw ;
    for (P it:G[now])
        ans = max(ans, dfs(it.FF, nw+it.SS)) ;
    return ans ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n ;
    char start ;
    while (cin >> start >> n) {
        for (int i=0, w;i<n;i++) {
            char a, b ;
            cin >> a >> b >> w ;
            G[a-'A'].push_back({b-'A', w}) ;
        }
        cout << dfs(start-'A', 0) << '\n' ;
    }
    return 0 ;
}
