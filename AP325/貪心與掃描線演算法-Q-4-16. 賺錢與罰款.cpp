#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii A[100005] ;

// 若有兩訂單所需時間為 a, b 完工時間為 c, d
// 做 a -> b 利潤為 c-a + d-(a+b) => (c+d) - (2a+b)
// 做 b -> a 利潤為 d-b + c-(b+a) => (c+d) - (a+2b)
// 所以如果 a 比較小 => a 需先做 (須以 FF 排序)

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i].FF ;

    for (int i=0;i<n;i++) {
        cin >> A[i].SS ;
    }

    sort(A, A+n) ;

    LL now = 0, ans = 0 ;
    for (int i=0;i<n;i++) {
        now += A[i].FF ; // 更新目前時間
        ans += (LL)A[i].SS - now ; // 更新目前最大利益
    }

    cout << ans << '\n' ;

    return 0 ;
}
