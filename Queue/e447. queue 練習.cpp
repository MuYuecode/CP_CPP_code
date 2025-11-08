#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, k, x ;
    cin >> n ;
    queue<int> Q1 ;
    for (int i=0;i<n;i++) {
        cin >> k ;
        if (k == 1) {
            cin >> x ;
            Q1.push(x) ;
        }
        else if (k == 2) {
            if (!Q1.empty()) // 不是空的
                cout << Q1.front() << '\n' ;
            else             // 空的
                cout << "-1\n" ;
        }
        else
            if (!Q1.empty()) // 不是空的
                Q1.pop() ;
    }

    return 0 ;
}
