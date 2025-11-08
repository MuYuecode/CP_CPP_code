#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, tmp ;

    while (cin >> n && n) { // 有讀到 B[0] 且 B[0] 不是 0
        bool success = true ; // 成功與否
        vector<int> A(n+1, 0) ;
            for (int i=1;i<=n;i++) // 在 A 的車
                A[i] = i ;
        while (cin >> tmp && tmp) { // 有讀到 tmp 且 tmp 不是 0
            string ans = "" ;
            stack<int> B ; // B
            stack<int> stk ; // 站點
            B.push(tmp), stk.push(-1) ; // 第一台車記得輸入、站點放假值
            for (int i=1;i<n;i++) { // 輸入 B 全部車的順序
                cin >> tmp ;
                B.push(tmp) ;
            }

            int idx = n ; // 從右往左邊找
            while (idx) { // idx >= 1
                while (A[idx] != stk.top()) {
                    if (B.empty()) { // 步驟二的失敗
                        ans = "No\n" ;
                        break ;
                    }
                    tmp = B.top() ; // 從 B 開車
                    B.pop() ;
                    stk.push(tmp) ; // 到站點
                }
                if (ans != "") // 失敗
                    break ;
                stk.pop() ; // 從站點開到 A
                idx-- ;
            }
            if (ans == "") // 失敗
                cout << "Yes\n" ;
            else           // 成功
                cout << ans ;
        }
        cout << '\n' ;
    }

    return 0 ;
}
