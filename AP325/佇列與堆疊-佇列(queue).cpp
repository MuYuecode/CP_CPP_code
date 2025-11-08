#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int Q[1000], front = 0, back = 0 ;
    int n, t ;
    string cmd ;

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> cmd ;
        if (cmd == "push") {
            cin >> t ;
            Q[back++] = t ; // push(t)
        }
        else if (cmd == "pop") {
            if (front == back)
                cout << "empty!\n" ;
            else {
                t = Q[front++] ; // pop from Q to t

                cout << t << '\n' ;
            }
        }
    }
    return 0 ;
}
