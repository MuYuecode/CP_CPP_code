#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL h[100005] ;

LL rect(int s, int t) {
    if (s >= t) return 0 ;
    if (s+1 == t) return h[s] ;

    int m = (s+t) / 2 ;
    LL max_rect = max(rect(s, m), rect(m+1, t)) ; // 區間最高值

    LL i = m, j = m, height = h[m], largest = 0 ; // largest 目前高度

    // 18 行要做的事情範例: 假設 h = 2,2,3,3,3,1,1
    // 從中間往左右找第一個小於中點值的值 => 所以會找到 2, 1
    while (i >= s || j < t) { // 從中點往兩邊找範圍
        if (i < s) height = h[j] ; // 左邊找完
        else if (j >= t) height = h[i] ; // 右邊找完
        else height = max(h[i], h[j]) ; // 左右邊都未找完 => 先用較大值去解

        while (i >= s && h[i] >= height) // 左邊找小於目前高度的值
            i-- ;

        while (j < t && h[j] >= height) // 右邊找小於目前高度的值
            j++ ;

        largest = max(largest, (j-i-1) * height) ; // 算目前高度組成矩形的面積
    }

    return max(max_rect, largest) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> h[i] ;

    cout << rect(0, n) << '\n' ;

    return 0 ;
}
