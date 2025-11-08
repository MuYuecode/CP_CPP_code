#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int seq[200010], cnt[200010] = {0} ;
int dic[200010] ;
//
//int c_id(int color, int nc) {
//    if (color <= dic[0])
//        return 0 ;
//    int p = 0 ;
//    for (int jp=nc/2;jp>0;jp/=2)
//        while ((jp+p) < nc && dic[jp+p] < color)
//            p += jp ;
//
//    return p+1 ;
//}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;

    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> seq[i] ;
        dic[i] = seq[i] ;
    }

    sort(dic, dic+n) ;

    int n_color = 1 ;

    for (int i=1;i<n;i++) // 去除重複元素
        if (dic[i] != dic[i-1])
            dic[n_color++] = dic[i] ;

//    for (int i=0;i<n;i++)
//        seq[i] = c_id(seq[i], n_color) ;

    for (int i=0;i<n;i++)
        seq[i] = lower_bound(dic, dic+n_color, seq[i]) - dic ;

    int left = 0, right = 0, w_color = 0, shortest = n ;

    while (right < n) {
        cnt[seq[right]]++ ; // 新增範圍內此顏色數量

        if (cnt[seq[right]] == 1) // 範圍內多一種顏色
            w_color++ ;
        right++ ;

        while (cnt[seq[left]] > 1) {
            cnt[seq[left++]]-- ;
        }
        if (w_color == n_color)
            shortest = min(shortest, right-left) ;
    }

    cout << shortest << '\n' ;

    return 0 ;
}
