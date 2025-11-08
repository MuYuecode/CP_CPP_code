#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int seq[200010], dic[200010], cnt[200010] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n ;
    cin >> m >> n ;

    for (int i=0;i<n;i++) {
        cin >> seq[i] ;
        dic[i] = seq[i] ;
    }

    sort(dic, dic+n) ;

    int n_color = 1 ;

    for (int i=1;i<n;i++) // 去除重複元素
        if (dic[i] != dic[i-1])
            dic[n_color++] = dic[i] ;

    for (int i=0;i<n;i++)
        seq[i] = lower_bound(dic, dic+n_color, seq[i]) - dic ;


    int left = 0, right = 0, ans = 0, len = 0 ;

    while (right < n) {
        int color = seq[right++] ; // 新的顏色
        len++ ;
        if (++cnt[color] > 1) { // 有重複顏色
//            cout << "\ncut color: " << color << '\n' ;
//            cout << left << ' ' << right << '\n' ;
            while (true) {
                color = seq[left++] ; // 左端顏色
                cnt[color]--, len-- ; // 刪除左端元素
                if (cnt[color] == 1) // 已刪除重複顏色
                    break ;
            }
//            cout << left << ' ' << right << '\n' ;
        }
        if (len == m)
            ans++ ; // 各種顏色剛好出現一次
    }

    cout << ans << '\n' ;

    return 0 ;
}
