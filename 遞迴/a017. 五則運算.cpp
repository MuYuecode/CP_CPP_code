#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int len, idx ; // 總元素數量、目前位置
vector<string> objs ; // 放整個字串(其中是分割的各個元素)

LL recursion() {
    LL n1, n2 ;
    stack<LL> stk1 ; // 放數字
    stack<char> stk2 ; // 放符號

    while (idx < len) { // 判斷符號
        if (objs[idx] == ")") {
            idx++ ; // 記得要往下走
            break ;
        }
        else if (objs[idx] == "(")
            ++idx, stk1.push(recursion()) ;
        else if (objs[idx] == "+")
            stk2.push('+'), idx++ ;
        else if (objs[idx] == "-")
            stk2.push('-'), idx++ ;
        else if (objs[idx] == "*") { // 需要 n2
            n1 = stk1.top() ; stk1.pop() ;
            if (objs[++idx] == "(")   // n2 是一個括號(運算式)
                ++idx, n2 = recursion() ;
            else                       // n2 是數字
                n2 = stoi(objs[idx++]) ;
            stk1.push(n1*n2) ;
        }
        else if (objs[idx] == "/") { // 需要 n2
            n1 = stk1.top() ; stk1.pop() ;
            if (objs[++idx] == "(")   // n2 是一個括號(運算式)
                ++idx, n2 = recursion() ;
            else                       // n2 是數字
                n2 = stoi(objs[idx++]) ;
            stk1.push(n1/n2) ;
        }
        else if (objs[idx] == "%") { // 需要 n2
            n1 = stk1.top() ; stk1.pop() ;
            if (objs[++idx] == "(")   // n2 是一個括號(運算式)
                ++idx, n2 = recursion() ;
            else                       // n2 是數字
                n2 = stoi(objs[idx++]) ;
            stk1.push(n1%n2) ;
        }
        else // 數字
            stk1.push(stoi(objs[idx++])) ;
    }

    stk1.push(0) ; // 假想數字
    while (stk1.size() > 2) {
        n1 = stk1.top() ; stk1.pop() ; // 從後面計算的總和
        n2 = stk1.top() ; stk1.pop() ; // 真實數字
        if (stk2.top() == '+') // 需要加真實數字
            stk1.push(n1+n2) ;
        else                   // 需要減真實數字
            stk1.push(n1-n2) ;
        stk2.pop() ; // 用完符號了
    }
    n2 = stk1.top() ; stk1.pop() ;
    n1 = stk1.top() ; stk1.pop() ;
    stk1.push(n1+n2) ; // 剩下的假想數字跟第一位數字總和

    return stk1.top() ;
}


int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s, obj ; // 一行的字串、單一元素字串
    LL ans ;

    while (getline(cin, s)) {
        objs = {}, idx = 0 ; // 初始化
        if (s.empty()) // 遇到 EOF
            break ;
        s += " )" ; // 幫助遞迴結尾
        stringstream ss(s) ; // 以空白做分割

        while (ss >> obj)
            objs.push_back(obj) ; // 把每個元素存到 vector

        len = objs.size() ; // 元素數量

        ans = recursion() ;
        cout << ans << '\n' ;
    }

    return 0 ;
}
