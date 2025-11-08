#include<bits/stdc++.h>
using namespace std ;

bool gone[20005] = {false} ; // 走過
int sizes[20005] ; // 子樹大小

int dfs(int now, vector<int> G[]) { // DFS
    int num = 1 ; // 某點下節點數量
    gone[now] = true ;
    for (int it:G[now])
        if (!gone[it]) // 未走過
            num += dfs(it, G) ;
    sizes[now] = num ; // 紀錄子樹大小
    return num ;
}


int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, a, b ;
    cin >> n ;
    vector<int> G[n+1] ;

    for (int i=0;i<n-1;i++) { // 輸入邊
        cin >> a >> b ;
        G[a].push_back(b) ;
        G[b].push_back(a) ;
    }

    dfs(1, G) ; // 從根開始 DFS
    for (int i=1;i<n+1;i++) // 輸出格式化的答案
        cout << setw(5)<< i << "-" << setw(5) << sizes[i] << '\n' ;
    // setw(a) 可以固定下一個輸出的總格數
    return 0 ;
}
