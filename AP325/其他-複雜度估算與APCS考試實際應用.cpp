#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    // 在估算複雜度中常數通常不採用常數
    // O(2n) = O(3n) = O(5n) = O(n)
    // 最常有人疑惑的點是 log 以 2、10 為底
    // 但 log(2) 大約為 0.301，也是常數的一種
    // 所以 log 不必說明底是幾

    // 以下這段程式碼的複雜度就是 O(n)
    int n ;
    cin >> n ;
    int total = 0 ;
    for (int i=0;i<n;i++)
        for (int j=0;j<2;j++)
            total += i*j ;

    // 複雜度只保留最高項
    // 如果複雜度是 O(n^2+n) => O(n^2)

    // 以下這段程式碼的複雜度就是 O(n^2)
    total = 0 ;
    for (int i=0;i<n;i++)
        for (int j=i;j<n;j++)
            total += i*j ;

    // 一般複雜度是指最困難的情況下所需的時間
    // 例如有一個最多輸入 n 個數字的程式碼
    // 只要輸入到 1 就可以輸出 OK 並結束
    // 即使會出現 1 放在第一個的情況
    // 時間複雜度還是 O(n)
    int tmp = 0 ;
    for (int i=0;i<n;i++) {
        cin >> tmp ;
        if (tmp == 1) {
            cout << "ok" ;
        }
    }

    // 在 APCS 的考試當中，通常 3、4 題才是最需要複雜度計算
    // 這時候搭配題目給定範圍來看會比較好
    // 一秒的運算差不多 10^6 ~ 10^7 次

    return 0 ;
}
