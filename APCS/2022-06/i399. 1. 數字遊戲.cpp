#include<bits/stdc++.h>
using namespace std ;

int A[3] ; // 三個數字
int num[10] = {0} ; // num[idx] 表示 idx 出現幾次

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int P = 0 ; // 出現最多次的數字個數
    for (int i=0;i<3;i++) {
        cin >> A[i] ;
        P = max(++num[A[i]], P) ; // 在比較之前先 +1
    }

    sort(A,A+3) ; // 排序

    cout << P << ' ' << A[2] << ' ' ; // 先輸出 P 跟最大的元素

    for (int i=1;i>=0;i--)
        if (A[i] != A[i+1]) // 因為已經排序過了只要前一個跟現在相同就不輸出
            cout << A[i] << ' ' ;

    return 0 ;
}
