#include<bits/stdc++.h>
using namespace std;
typedef long long LL ;

int main() {
    LL n, sums = 0, i = 1 ;
    while (cin >> n) {
        sums = 0, i = 1 ;
        n = abs(n) ;
        while (true) {
            sums += i ;
            if (sums >= n && (sums-n) % 2 == 0)
                break ;
            i++ ;
        }
        cout << i << '\n' ;
    }
    return 0 ;
}
