#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int r ;
    cin >> r ;
    while (r--) {
        LL n, ans = 0, tmp = 0 ;
        cin >> n ;

        vector<LL> num(n) ;

        for (int i=0;i<n;i++)
            cin >> num[i] ;
        sort(num.begin(), num.end()) ;
        tmp = num[n/2] ;

        for (int i=0;i<n;i++)
            ans += abs(num[i]-tmp) ;

        cout << ans << '\n' ;
    }

    return 0 ;
}
