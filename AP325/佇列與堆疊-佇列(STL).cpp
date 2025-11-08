#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    queue<int> Q ;
    int n, t ;
    char cmd[10] ; // 字串

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> cmd ;
        if (strcmp(cmd, "push") == 0) {
            cin >> t ;
            Q.push(t) ;
        }
        else if (strcmp(cmd, "pop") == 0) {
            if (Q.empty())
                cout << "empty!\n" ;
            else {
                t = Q.front() ; // 最前端
                Q.pop() ;         // 取出
                cout << t << '\n' ;
            }
        }
    }

    return 0 ;
}
