#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

// 注意是"連續"子陣列
// 令 f(i)是以 i 為結尾(各種可能的左端)的最大區間和
// f(i+1) 有兩個可能 f(i) + p[i+1]、 p[i+1] (重新開始)
// 第一三個可能對應 19~22 行 第二個可能則是

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, max_sum = 0, p_max = 0 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        LL p ;
        cin >> p ;

        if (p_max > 0) // 不須重新開始(比空陣列大)
            p_max += p ;
        else            // 重新開始(比空陣列小)
            p_max = p ;
        max_sum = max(max_sum, p_max) ; // 過程中的最大值
    }

    cout << max_sum << '\n' ;

    return 0 ;
}
