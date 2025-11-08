#include<bits/stdc++.h>
using namespace std ;

int nq(int n) {
    // p[i] = x 為第 i 列第 x 行
    int p[14], total = 0 ;

    for (int i=0;i<n;i++) p[i] = i ;

    do {
        bool val = true ;
        for (int i=0;i<n;i++) {
            for (int j=i+1;j<n;j++) {
                // 是否有對角線衝突
                if (abs(p[i]-p[j]) == (j-i)) {
                    val = false ;
                    break ;
                }
            }
        }
        if (val) total++ ;
    } while (next_permutation(p, p+n)) ;

    // 針對已排序的陣列產出下一組排序
    // 如果已無法產出回傳 false
    // 123 -> 132 -> 213 -> 231 -> 312 -> 321
    // 在 321 的情況下就無法產出

    return total ;
}

int main() { // O(n^2 * n!)
    for (int i=1;i<12;i++)
        cout << "i: " << i << ", nq(i): " << nq(i) << '\n' ;

    return 0 ;
}
