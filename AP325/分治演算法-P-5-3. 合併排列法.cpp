#include<bits/stdc++.h>
using namespace std ;

void merge_sort(int a[], int le, int ri) {
    if ((le+1) >= ri) return ;

    int m = (le+ri) / 2 ;

    merge_sort(a, le, m) ;
    merge_sort(a, m, ri) ;

    int temp[ri-le], j = m, k = 0 ;
    for (int i=le;i<m;i++) {
        while (j < ri && a[j] < a[i]) // 右端比較小
            temp[k++] = a[j++] ;
        temp[k++] = a[i] ; // 左端比較小
    }

    for (k=le;k<j;k++)
        a[k] = temp[k-le] ;
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int a[10] = {3, 0, 7, -3, -10, 5, 1, 7, 6, -2} ;

    merge_sort(a, 0, 10) ;
    for (int i=0;i<10;i++)
        cout << a[i] << ' ' ;
    cout << '\n' ;

    return 0 ;
}
