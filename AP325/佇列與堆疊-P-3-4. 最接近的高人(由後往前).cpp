#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define FF first
#define SS second

int a[200010] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL ans = 0 ;
    int n ;
    cin >> n ;

    a[0] = 10000010 ;

    for (int i=1;i<=n;i++)
        cin >> a[i] ;

    multimap<int, int> M ;

    // 從每一位高人往後找目前所有 "還沒有高人" 的人

    for (int i=n;i>=0;i--) {
        auto it = M.begin() ; // 此高人最接近的人

        while (it != M.end() && it -> FF < a[i]) {
            ans += it -> SS - i ; // 計算距離
            it = M.erase(it) ; // M[it] 被刪除會自動到下一個元素
        }

        M.insert({a[i], i}) ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
