#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    vector<int> G[n+1], ind(n+1, 0), ans(n) ;

    int a, b ;
    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        G[a].push_back(b) ;
        ind[b]++ ;
    }

    queue<int> que ;
    for (int i=1;i<=n;i++)
        if (ind[i] == 0)
            que.push(i) ;

    int idx = 0 ;
    while (!que.empty()) {
        ans[idx] = que.front() ;
        que.pop() ;

        for (int& it: G[ans[idx]]) {
            if (--ind[it] == 0)
                que.push(it) ;
        }
        idx++ ;
    }

    if (idx == n) {
        cout << "YES\n" ;
        for (int& it: ans)
            cout << it << '\n' ;
    }
    else
        cout << "NO\n" ;

    return 0 ;
}
