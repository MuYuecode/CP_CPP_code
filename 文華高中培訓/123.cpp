#include<bits/stdc++.h>
using namespace std ;

bool gone[10005] = {} ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    vector <int> G[n] ; // 圖

    for (int i=0, tmp;i<n;i++) { // 輸入圖
        while (cin >> tmp && tmp != -1) {
            G[i].push_back(tmp) ;
            G[tmp].push_back(i) ;
        }
    }

    queue<int> q ;   // BFS 的 queue
    q.push(0) ;       // 放入起點
    gone[0] = true ;  // 設定 gone
    while (!q.empty()) {
        int now = q.front() ; // 取出目前的點
        q.pop() ;              // 更新 queue
        cout << now << ' ' ;   // 輸出點

        for (int i:G[now])
            if (!gone[i])   // 沒走過
                q.push(i), gone[i] = true ; // push 跟更新 gone
    }
    return 0 ;
}
