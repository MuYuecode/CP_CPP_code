#include<bits/stdc++.h>
using namespace std ;

int eval() {
    string s ; // 輸入某個值以空白分隔
    cin >> s ;
    int x, y ;
    if (s[0] == 'f') { // 遇到 f => 後面有一個數字 x
        x = eval() ;
        return 2*x - 1 ; // 題目給定 f(x)
    }
    else if(s[0] == 'g') { // 遇到 g => 後面有兩數字 x, y
        x = eval() ;
        y = eval() ;
        return x + 2*y - 3 ; // 題目給定 g(x, y)
    }
    else
        return stoi(s) ; // 其餘皆為數字
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cout << eval() << '\n' ; // 進入遞迴

    return 0 ;
}
