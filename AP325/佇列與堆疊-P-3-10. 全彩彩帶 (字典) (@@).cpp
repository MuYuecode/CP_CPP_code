#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define FF first
#define SS second

int seq[200010], cnt[200010] = {0} ;
map<int, int> dic ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> seq[i] ;
        dic[seq[i]] = 0 ; // 新增此顏色
    }

    int n_color = 0 ;

    for (auto &p: dic) // 計算顏色種類數量
        p.SS = n_color++ ;

    int left = 0, right = 0, w_color = 0, shortest = n ;

    while (right < n) {
        int color = dic[seq[right]] ; // 新的顏色

        cnt[color]++ ; // 此顏色數量 + 1

        if (cnt[color] == 1) // 範圍內多一種顏色
            w_color++ ;
        right++ ;

        while (true) {
            color = dic[seq[left]] ; // 左端顏色
            if (cnt[color] == 1) // 無法刪除
                break ;
            cnt[color]-- ; // 刪除成功
            left++ ;
        }
        if (w_color == n_color) // 有不同種類色彩
            shortest = min(shortest, right-left) ;
    }

    cout << shortest << '\n' ;

    return 0 ;
}
