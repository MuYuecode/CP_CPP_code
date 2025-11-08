#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ; // 簡寫 long long 為 LL

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    // 整數溢位(overflow)
    // C++ 數字最容易出現這種錯誤
    // int 範圍 2^31、long long 範圍 2^63
    // 以下範例: 假設 p 在 2^31 內
    // (a*b) % p  一定在 int 內
    // 但 b = (a*b) % p 會出現錯誤
    // 因為此時 a, b 都是 int，所以 (a*b) 會用 int
    // 但很明顯 a*b 已經超出 int，所以 overflow

    int p = 1000000009 ;
    LL a1 = p-1, b1 = p-2 ;
    int a2 = p-1, b2 = p-2, b3 = p-2 ;

    b1 = (a1*b1) % p ;
    b2 = (a2*b2) % p ; // overflow before %
    b3 = ((LL)a2*b3) % p ; // no overflow

    cout << "b1: " << b1 << '\n' ;
    cout << "b2: " << b2 << '\n' ;
    cout << "b3: " << b3 << "\n\n" ;

    // 還有一個例子就是位元運算
    LL x = 1 << 40 ; // 這裡應該是要 2^40
    // 但因為 1 跟 40 都是 int 所以會 overflow
    cout << "x: " << x << '\n' ;

    x = (LL)1 << 40 ;
    cout << "x: " << x << "\n\n" ;

    // 當然這樣的概念延伸到浮點數也一樣
    int a = 2, b = 3 ;
    float f = b / a ; // 後面是兩整數相除所以結果是整數
    cout << "f: " << f << "\n\n" ;

    // 溢位後通常會變成負數，可以用 assert 去幫助
    assert(b >= 0) ; // 如果 b 是負數就中斷程式並顯示

    // 浮點數還有幾個問題，但在 APCS 都非常少見
    // rounding error 浮點數會因為二進制產生誤差
    // a / b 在 b == 0 的時候回出現錯誤

    // a[i] 可能會因為 i 超過陣列大小出現錯誤
    // 如果要用記得把 i < a_len 寫在前方

    return 0 ;
}
