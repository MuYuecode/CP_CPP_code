#include <bits/stdc++.h>
using namespace std;

int num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, x, ans = 0 ;
    cin >> n >> x ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    sort(num, num+n) ;

    int go = 0, bck = n-1 ;
    while (go < bck) {
        if (num[go]+num[bck] <= x) {
            ans++ ;
            go++, bck-- ;
        }
        else {
            ans++ ;
            bck-- ;
        }
    }

    if (go == bck && num[bck] <= x)
        ans++ ;

    cout << ans ;

    return 0 ;
}
