#include<bits/stdc++.h>
using namespace std ;

int seq[200010], dic[200010], cnt[200010] = {0}, m ;

int rec(int s, int t) {
    if ((t-s) < m) return 0 ;

    int mid = (t+s) / 2 ;

    int left = mid-m+1, right, ans = 0, len = 0 ;
    if (left < s) left = s ; // 超出範圍

    // 跨越中點的區間
    for (right=left;left<mid && right<t && right<mid+m-1;) {
        int color = seq[right++] ; // 新的顏色
        len++ ;
        if (++cnt[color] > 1) { // 有重複顏色
            while (true) {
                color = seq[left++] ; // 左端顏色
                cnt[color]--, len-- ; // 刪除左端元素
                if (cnt[color] == 1) // 已刪除重複顏色
                    break ;
            }
        }
        if (len == m)
            ans++ ; // 各種顏色剛好出現一次
    }

    for (;left<right;left++)
        cnt[seq[left]]-- ;

    return ans + rec(s, mid) + rec(mid, t) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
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

    cout << rec(0, n) << '\n' ;

    return 0 ;
}
