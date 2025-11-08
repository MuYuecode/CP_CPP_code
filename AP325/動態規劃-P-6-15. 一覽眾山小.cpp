#include<bits/stdc++.h>
using namespace std ;

//int bsearch(int s[], int n, int x) {
//    if (n == 0 || s[0] >= x) return 0 ;
//    int po = 0 ;
//
//    for (int jp=n/2;jp>0;jp/=2)
//        while ((po+jp)<n && s[po+jp]<x)
//            po+=jp ;
//
//    return po+1 ;
//}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    int last[200005], len = 0 ;

    for (int i=0;i<n;i++) {
        int si ;
        cin >> si ;
//        int r = bserach(last, len, si) ;

        // 刪除前方比 s[i] 大中最小的元素
        int it = lower_bound(last, last+len, si) - last ;
        last[it] = si ;
        if (it == len) len++ ;

//        for (int j=0;j<len;j++)
//            cout << last[j] << ' ' ;
//        cout << '\n' ;
    }

    cout << len << '\n' ;

    return 0 ;
}
