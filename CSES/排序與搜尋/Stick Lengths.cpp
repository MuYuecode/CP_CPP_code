#include <bits/stdc++.h>
using namespace std;
typedef long long LL ;

int num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    sort(num, num+n) ;

    LL one = num[n/2], ans = 0 ; // ¤¤¦ì¼Æ
    for (int i=0;i<n;i++)
        ans += abs(num[i]-one) ;

    cout << ans ;

    return 0 ;
}
