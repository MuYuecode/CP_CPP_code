#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m, ans, tmp ;
    while (cin >> n >> m) {
        ans = 0 ;
        tmp = 0 ;
        while (true) {
            ans++ ;
            tmp += n ;
            n++ ;
            if (tmp > m)
                break ;
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}
