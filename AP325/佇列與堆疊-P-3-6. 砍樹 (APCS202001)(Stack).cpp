#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l, c[100010], h[100010] ;
    int total = 0, high = 0 ;

    stack<int> S ; // 左方樹木

    cin >> n >> l ;

    for (int i=1;i<=n;i++)
        cin >> c[i] ;

    for (int i=1;i<=n;i++)
        cin >> h[i] ;

    c[0] = 0, c[n+1] = l ; // 兩邊樹
    h[0] = 1000000000, h[n+1] = 1000000000 ; // 無限高

    S.push(0) ; // 設立一個永遠不會被砍的樹

    for (int i=1;i<=n;i++) { // 往右邊找能砍的樹
        if ((c[i]-h[i]) >= c[S.top()] || (c[i]+h[i]) <= c[i+1]) {
            total++ ;
            high = max(high, h[i]) ;

            // 往左邊找能砍的樹
            while ((c[S.top()]+h[S.top()]) <= c[i+1]) {
                total++ ;
                high = max(high, h[S.top()]) ;
                S.pop() ;
            }
        }
        else // 沒被砍就可以放進 stack 等待後面被砍的機會
            S.push(i) ;
    }

    cout << total << '\n' << high << '\n' ;

    return 0 ;
}
