#include<bits/stdc++.h>
using namespace std ;

int card[52] = {0} ; // 編號 index 的牌有幾張

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, tmp, out = 0 ; // out 是還需補幾張
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> tmp ;
        card[tmp-1]++ ; // 該編號的牌數 +1
    }

    int minc = 521, maxc = 0 ; // 牌數的最小值跟最大值
    for (int i=0;i<52;i++) {
        minc = min(minc, card[i]) ;
        maxc = max(maxc, card[i]) ;
    }

    out = maxc*52 - n ; // 還須補幾張

    cout << minc << ' ' << out ;


    return 0 ;
}
