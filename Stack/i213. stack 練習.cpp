#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, k, x ;
    stack<int> stk ; // stack

    cin >> n ;
    for (int i=0;i<n;i++) {
        cin >> k ;
        if (k == 1) { // 新增 x 到 stk
            cin >> x ;
            stk.push(x) ;
        }
        else if (k == 2) { // 輸出尾端元素
            if (stk.empty()) // stk 是空的
                cout  << "-1\n" ;
            else // stk 不是空的
                cout << stk.top() << '\n' ;
        }
        else // 刪除尾端元素
            if (!stk.empty())
                stk.pop() ;
    }

    return 0 ;
}
