#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>
#define FF first
#define SS second
bool cmp1(P p1, P p2) {
    int power1 = p1.FF*p1.FF + p1.SS*p1.SS ; // p1 的能力值
    int power2 = p2.FF*p2.FF + p2.SS*p2.SS ; // p2 的能力值

    return power1 > power2 ; // 由大到小
}

P powers[21] ; // 放入每個人的數值 {a, d}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, fa = -1, fd = -1, sa, sd, a, d ;
    int first = -1, second = -1 ;
    // first 最大的能力值，second 第二大的能力值
    // fa,fd 最大(能力值)數值 sa, fa 第二大(能力值)數值
    cin >> n ;
    for (int i=0;i<n;i++) {
        cin >> a >> d ;
        int power = a*a + d*d ; // 新的能力值
        if (power > first) { // 新的第一名
            second = first, first = power ; // 原本第一名變第二名
            sa = fa, sd = fd ;
            fa = a, fd = d ; // 更新數值
        }
        else if (power > second) { // 新的第二名
            second = power ; // 更新能力值
            sa = a, sd = d ; // 更新數值
        }
    }
//    for (int i=0;i<n;i++) { // 排序解法(先放入陣列)
//        cin >> a >> d ;
//        powers[i] = {a,d} ;
//    }
//    sort(powers, powers+n, cmp1) ;
//    sa = powers[1].FF, sd = powers[1].SS ;
    cout << sa << ' ' << sd ;

    return 0 ;
}
