#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J
    int n, S ;
    while (cin >> n >> S) {
        int num = -1, maxcp = -1, up = S/1000 ;
        int cp, iv ;
        for (int i=0;i<n;i++) {
            cin >> cp >> iv ;
            if (iv < 30) cp += 10*up ;
            else if (iv < 40) cp += 50*up ;
            else cp += 100*up ;
            if (cp > maxcp) {
                maxcp = cp ;
                num = i + 1 ;
            }
        }
        cout << num << ' ' << maxcp ;
    }
    return 0 ;
}
