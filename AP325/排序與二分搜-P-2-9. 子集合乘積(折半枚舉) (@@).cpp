#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL sa[1 << 19], sb[1 << 19], num[1 << 19] ;

int subset(LL v[], int len, LL prod[], LL p) {
    int k = 0 ;
    for (int i=0;i<len;i++) {
        for (int j=0;j<k;j++)
            prod[k+j] = (prod[j] * v[i]) % p ;
        prod[k+k] = v[i] ;
        k += k+1 ; // 可能有 k 個，所以下一個位置是 2k+1 ;
    }
    return k ;
}

LL exp(LL x, LL y, LL p) {
    if (y == 1) return x ;
    if (y & 1) return (x * exp(x, y-1, p)) % p ;
    LL t = exp(x, y/2, p) ;
    return (t*t) % p ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    // 枚舉 a, b 在比較 a*b ;
    LL a[30], b[30], p ;

    cin >> n >> p ;

    int len_a = n/2, len_b = n-n/2 ;

    for (int i=0;i<len_a;i++)
        cin >> a[i] ;
    for (int i=0;i<len_b;i++)
        cin >> b[i] ;

    int len_sa = subset(a, len_a, sa, p) ; // 計算出 a 中的所有乘積可能
    int len_sb = subset(b, len_b, sb, p) ; // 計算出 b 中的所有乘積可能

    sort(sb, sb+len_sb) ; // 排序 b 的所有可能

    LL len_sb2 = 1 ; // 去除重複元素後的新長度
    num[0] = 1 ; // sb 中一定有一個元素

    // 此片段完成會像這樣 {1,1,1,2,2,3,3,3} -> {1,2,3,....}
    for (int i=1;i<len_sb;i++) { // 去除重複元素
        if (sb[i] != sb[i-1]) { // 找到新的元素
            sb[len_sb2] = sb[i] ;  // 把新元素照順序放到最前面
            num[len_sb2] = 1 ; // num[i] 是 sb 中第 i 個元素有幾個
            len_sb2++ ; // 進入下一個元素(新元素)
        }
        else
            num[len_sb2-1]++ ; // 目前元素數量 +1
    }

    LL ans = 0 ; // 有幾個解
    if (sb[0] == 1) // 第一個元素是 1
        ans = num[0] % p ; // 算 sb 中有幾個 1

    for (int i=0;i<len_sa;i++) {
        if (sa[i] == 1) // 因為 sa 有 1
            ans = (ans+1) % p ;
        LL y = exp(sa[i], p-2, p) ;         // 找模逆元
        int it = lower_bound(sb, sb+len_sb2, y) - sb ;
        if (it < len_sb2 && sb[it] == y)
            ans = (ans + num[it]) % p ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
