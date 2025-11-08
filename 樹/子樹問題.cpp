#include<bits/stdc++.h>
using namespace std ;

int ans = 0 ;
int tsizes[7] = {} ;

int dfs(int now, vector<int> G[]) {
    int tsize = 1 ;
    ans++ ;
    for (int i:G[now]) {
        tsize += dfs(i,G) ;
    }
    tsizes[now] = tsize ;
    return tsize ;
}

int main() {
    vector<int> Tree[7] ;
    Tree[1].push_back(2) ; // 最直觀的存圖
    Tree[1].push_back(3) ;
    Tree[2].push_back(4) ;
    Tree[2].push_back(5) ;
    Tree[3].push_back(6) ;

    dfs(2,Tree) ;
    cout << ans << '\n' ;

    dfs(1,Tree) ;
    for (int i=1;i<7;i++)
        cout << i << ": " << tsizes[i] << '\n' ;

    return 0 ;
}
