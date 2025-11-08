#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii p[100005] ; //

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> p[i].FF ;
    for (int i=0;i<n;i++)
        cin >> p[i].SS ;

    sort(p, p+n) ;

//    stack<int> stk ; // 只比 y 軸因為 x 比過了
//    stk.push(1000000001) ;
//
//    for (int i=0;i<n;i++) {
//        while (p[i].SS >= stk.top()) // 矮的就可以去除了 (高人理論)
//            stk.pop() ;
//        stk.push(p[i].SS) ; // 目前的高人
//    }
//
//    cout << (int)stk.size()-1 << '\n' ; // 高人數量

    int max_y = -1, total = 0 ;
    for (int i=n-1;i>=0;i--) { // 從 x 大到小
        if (p[i].SS > max_y) { // 遇到 y 比較大 (x 改變)
            total++ ;
            max_y = p[i].SS ;
        }
    }

    cout << total << '\n' ;

    return 0 ;
}
