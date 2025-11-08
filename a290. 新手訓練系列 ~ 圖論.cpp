#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cout.tie(0), cin.tie(0) ;

    int n, m, a, b ;
    while (cin >> n >> m) { // 多筆測資輸入
        vector<vector<int>> roads(n+1) ; // 存圖
        for (int i=0;i<m;i++) {
            cin >> a >> b ;
            if (a != b)
                roads[a].push_back(b) ;
        }

        cin >> a >> b ;
        stack<int> stk ;
        vector<bool> gone(n+1, false) ;
        bool fid = false ;  // 看找到了沒
        stk.push(a) ;

        while (!stk.empty()) { // DFS
            int now = stk.top() ;
            stk.pop() ;
            gone[now] = true ;
            for (int i:roads[now]) {
                if (!gone[i])
                    stk.push(i) ;
                if (i == b) {
                    fid = true ;
                    break ;
                }
            }
            if (fid) break ;
        }
        if (fid) cout << "Yes!!!\n" ;
        else cout << "No!!!\n" ;
    }
    return 0 ;
}
