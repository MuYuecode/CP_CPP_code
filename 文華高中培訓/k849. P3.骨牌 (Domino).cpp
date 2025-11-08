#include<bits/stdc++.h>
using namespace std ;

int counts[1005] = {} ;
int push[1005] = {} ;

int main() {
    int n ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    while (cin >> n) {
        set <int> s ;
        int now, next ;
        for (int i=0;i<n;i++) {
            cin >> now >> next ;
            push[now] = next ;
            counts[now]++ ;
            if (next != -1) {
                counts[next]++ ;
                s.insert(next) ;
            }
            s.insert(now) ;

        }
        int first ;
        for (auto &it: s) {
            if (counts[it] == 1) {
                first = it ;
                break ;
            }
        }

        cout << first << ' ' ;
        int idx = push[first] ;
        while (idx != -1) {
            cout << idx << ' ' ;
            idx = push[idx] ;
        }
    }
    return 0 ;
}
