#include<bits/stdc++.h>
using namespace std ;

vector<int> root(200005) ; // ¨Ã¬d¶°

int find_root(int x) {
    if (root[x] != x)
        return root[x] = find_root(root[x]) ;
    return x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a, b ;
    for (int i=1;i<=10;i++)
        root[i] = i ;

    for (int i=0;i<5;i++) {
        cin >> a >> b ;
        int ra = find_root(a), rb = find_root(b) ;

        root[a] = root[b] = min(ra, rb) ;
    }
    for (int i=0;i<10;i++)
        cout << root[i] << ' ' ;

    return 0 ;
}
