#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL sa[1 << 20], sb[1 << 20] ;

int subset(LL v[], int len, LL prod[], LL p) {
    int k = 0 ;
    for (int i=0;i<len;i++) {
        int con = 0 ; // 有幾個可能
        for (int j=0;j<k;j++)
            if ((prod[j] + v[i]) <= p)
                prod[k+j] = prod[j] + v[i], con++ ;
        if (v[i] <= p)
            prod[k+k] = v[i], con++ ;
        k += con ; // 可能有 con 個，所以下一個位置是 k+con ;
    }
    return k ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    LL p, a[20], b[20] ;

    cin >> n >> p ;

    int len_a = n/2, len_b = n-n/2 ;

    for (int i=0;i<len_a;i++)
        cin >> a[i] ;
    for (int i=0;i<len_b;i++)
        cin >> b[i] ;

    int len_sa = subset(a, len_a, sa, p) ;
    int len_sb = subset(b, len_b, sb, p) ;

    set<LL> sb2(sb, sb+len_sb) ; // 把 sb 放到 set 中

    LL ans = 0 ;

//    for (auto e: sb2)
//        cout << e << ' ' ;
//    cout << '\n' ;

    for (int i=0;i<len_sa;i++) {
//        cout << sa[i] << ' ' ;
        if (sa[i] == p) {
            ans = p ; // a 區間和可能中有 p
            break ;
        }

        LL y = p - sa[i] ;
        auto it = sb2.lower_bound(y) ; // 從 sb2 找 y

        if (it != sb2.end()) { // 找到的位置在 set 範圍外
//            cout << *it << '\n' ;
            if (*it > y && it != sb2.begin()) // 找到數字太大
                ans = max(sa[i] + *(--it), ans) ; // 找不超過的值
            else if (*it == y) { // 找到數字剛好
                ans = p ;
                break ;
            }
        }
        else
            if (*(--it) <= y) // 到 set 最後一位
//                cout << *(it) << '\n' ;
                ans = max(sa[i] + *(it), ans) ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
