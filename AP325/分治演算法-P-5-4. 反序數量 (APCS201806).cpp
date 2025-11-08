#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int bsearch(int a[], int len, int x) { // 跳躍二分搜
    if (a[0] >= x) return 0 ;

    int pos = 0 ;
    for (int jp=len/2;jp>0;jp/=2)
        while ((pos+jp)<len && a[pos+jp] < x)
            pos += jp ;

    return pos+1 ;
}

LL inv(int ar[], int le, int ri) {
    // 排序一邊用二分搜或是排序兩邊用線性搜尋
    // 發現在合併排序的過程就可以知道反序數量
    int mid = (ri+le) / 2 ;

    if ((le+1) >= ri) return 0 ;

    // 分別把兩邊的反序算完 => 剩下跨越兩邊的反序
    LL w = inv(ar, le, mid) + inv(ar, mid, ri), cross = 0 ;

    int temp[ri-le], j = mid, k = 0 ;
    for (int i=le;i<mid;i++) {
        while (j < ri && ar[j] < ar[i]) // (右邊有幾個較小 -> 有幾個反序)
            temp[k++] = ar[j++] ; // 左邊小
        temp[k++] = ar[i] ;
        cross += j - mid ; // 反序數量
    }

    for (k=le;k<j;k++) // 排序完的陣列
        ar[k] = temp[k-le] ;

    return w + cross ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, ar[100005] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> ar[i] ;

    cout << inv(ar, 0, n) << '\n' ;

    return 0 ;
}
