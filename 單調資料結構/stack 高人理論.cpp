#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n ;
    cin >> n ;

    vector<int> v(n+1), ans(n+1) ;
    for (int i=1;i<=n;i++)
        cin >> v[i] ;

    stack<int> stk ;
    stk.push(1e9) ; // 第一個人的高人預設為一個不可能的值
    ans[1] = v[1] ;
    stk.push(v[1]) ;

    for (int i=2;i<=n;i++) {
        int now = v[i] ;
        while (!stk.empty() && v[i] > stk.top())
            stk.pop() ;
        ans[i] = stk.top() ;
        stk.push(v[i]) ;
    }

    for (int i=1;i<=n;i++) {
        if (ans[i] == 1e9)
            cout << "-1 " ;
        else
            cout << ans[i] << ' ' ;
    }


    return 0 ;
}
