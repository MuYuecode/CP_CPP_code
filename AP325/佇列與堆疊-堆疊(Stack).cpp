#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int S[1000], top = -1 ;
    int n, t ;
    string cmd ;

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> cmd ;

        if (cmd == "push") {
            cin >> t ;
            S[++top] = t ; // push(t)
        }
        else if (cmd == "pop") {
            if (top < 0)
                cout << "empty\n" ;
            else {
                t = S[top--] ;
                cout << t << '\n' ;
            }
        }
    }

    return 0 ;
}
