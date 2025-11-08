#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int k, n, bs = 1000010, tmp = 0, idx ; // bs 最不受歡迎的商店 程度
    cin >> k >> n ;

    vector<int> gc(1010, 0), gd(k) ; // 客戶喜歡的商品 數量、客戶喜歡的商品
    for (int i=0;i<k;i++) {
        cin >> gd[i] ;
        if (++gc[gd[i]] > tmp) { // 找最受歡迎的商品編號
            tmp = gc[gd[i]] ;
            idx = gd[i] ;
        }
    }

    cout << idx << ' ' ;

    vector<int> sh(n) ; // 商店有幾個商品

    for (int i=0;i<n;i++)
        cin >> sh[i] ;

    for (int i=0;i<n;i++) {
        int now = 0 ;
        for (int j=0;j<sh[i];j++) {
            cin >> tmp ;
            now += gc[tmp] ;
        }
        if (now < bs) { // 找最不受歡迎的商店編號
            bs = now ;
            idx = i+1 ;
        }
    }

    cout << idx ;

    return 0 ;
}
