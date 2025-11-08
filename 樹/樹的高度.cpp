#include<bits/stdc++.h>
using namespace std ;

int point_high[7] = {0} ;

int dfs(int now, vector<int> G[]) {
    int h = 0 ;
    for (int it:G[now]) {
//        cout << "now: " << now << " , son : " << it << '\n' ;
        h = max(h, dfs(it, G)+1) ; // 子節點高度+1
    }
    point_high[now] = h ; // 紀錄點的高度
    return h ; // 回傳節點高度給父節點
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    vector<int> Tree[7] ;
    Tree[1].push_back(2) ; // 範例圖
    Tree[1].push_back(3) ;
    Tree[3].push_back(4) ;
    Tree[3].push_back(5) ;
    Tree[4].push_back(6) ;

    dfs(1, Tree) ; // 找到所有點的高度

    for (int i=1;i<7;i++) // 輸出
        cout << "high of point " << i << ": " << point_high[i] << '\n' ;

    return 0 ;
}
