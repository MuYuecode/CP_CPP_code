#include<bits/stdc++.h>
using namespace std ;

vector<int> root(200005) ; // 並查集

int find_root(int x) { // 找根
    if (root[x] != x)
        return root[x] = find_root(root[x]) ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b ;
    cin >> n >> m ;

    for (int i=1;i<=n;i++)
        root[i] = i ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        int ra = find_root(a), rb = find_root(b) ;

        root[a] = root[b] = root[ra] = root[rb] = min(ra, rb) ;
    }

    set<int> st ; // 總共有幾個並查集
    for (int i=1;i<=n;i++)
        st.insert(find_root(i)) ;

    cout << st.size()-1 << '\n' ; // 去除 1 為根的並查集
    for (int it: st) { // 從 1 當作起點連接其他並查集
        if (it != 1)
            cout << "1 " << it << '\n' ;
    }

    return 0 ;
}
