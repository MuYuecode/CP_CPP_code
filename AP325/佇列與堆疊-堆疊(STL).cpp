#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    stack<int> S ;
    int n, t ;
    char cmd[10] ;

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> cmd ;

        if (strcmp(cmd, "push") == 0) {
            cin >> t ;
            S.push(t) ; // push(t)
        }
        else if (strcmp(cmd, "pop") == 0) {
            if (S.empty())
                cout << "empty\n" ;
            else {
                t = S.top() ; // ³Ì«eºÝ
                S.pop() ;
                cout << t << '\n' ;
            }
        }
    }

    return 0 ;
}
