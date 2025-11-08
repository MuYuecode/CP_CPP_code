#include<bits/stdc++.h>
using namespace std ;

int point_high[7] = {0} ;

int dfs(int now, vector<int> G[]) {
    int h = 0 ;
    for (int it:G[now]) {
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

    int h1 = 0, h2 = 0, tmp ; // 需保證 h1 >= h2
    for (int it:Tree[1]) {
        tmp = dfs(it, Tree)+1 ;
        if (tmp > h1) { // 找到目前最大高度
            h2 = h1 ;
            h1 = tmp ;
        }
        else if (tmp > h2) // 找到目前第二大高度
            h2 = tmp ;
    }

    cout << "樹的直徑: " << h1+h2 ;

    return 0 ;
}
