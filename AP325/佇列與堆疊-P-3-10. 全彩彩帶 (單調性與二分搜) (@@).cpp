#include<bits/stdc++.h>
using namespace std ;

// f(l) 為長度 l 的連續區間能用有的最多顏色數
// f(1)、f(2) ... 為不嚴格遞增
// 比如 {1,2,3,2}，f(1) = 1、f(2) = 2、f(3) = 3、f(4) = 3

// 所以 3-10 找 f(l) >= nc 就可以用二分搜

int seq[200010], dic[200010] ;

int w_col(int w, int n) {
    vector<int> cnt(n, 0) ;
    int nc = 0 ;

    for (int i=0;i<w;i++)
        if (++cnt[seq[i]] == 1)
            nc++ ; // 剛好新增一種顏色

    int maxc = nc ;

    // le => left、ri => right
    for (int le=0, ri=w;ri<n;ri++, le++) { // 維護區間 [le, ri)
        if (++cnt[seq[ri]] == 1) // 多了一種顏色
            nc++ ;
        if (--cnt[seq[le]] == 0) // 少了一種顏色
            nc-- ;

        maxc = max(maxc, nc) ;
    }

    return maxc ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> seq[i] ;
        dic[i] = seq[i] ; // 新增此顏色
    }

    sort(dic, dic+n) ;

    int n_color = 1 ;

    for (int i=1;i<n;i++) // 去除重複元素
        if (dic[i] != dic[i-1])
            dic[n_color++] = dic[i] ;

    for (int i=0;i<n;i++)
        seq[i] = lower_bound(dic, dic+n_color, seq[i]) - dic ;

//    if (n_color == 1) { // 只有一種顏色
//        cout << "1\n" ;
//        return 0 ;
//    }

    int length = 1 ;
    for (int jp=n/2;jp>0;jp/=2) {
        while (w_col(length+jp, n) < n_color) {
            length += jp ; // 因為一定不會超過 n_color 所以不用寫範圍限制
//            cout << length << ' ' ;
        }
    }

    cout << length+1 << '\n' ;

    return 0 ;
}
