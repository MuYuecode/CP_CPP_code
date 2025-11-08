#include<bits/stdc++.h>
using namespace std ;

string S[21] = {""} ; // 答案字串

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int k, q, r ;
    string s1, s2 ; // 目前字串、新字串

    cin >> k >> q >> r ;
    cin >> s1 ;
    s2 = s1 ;

    for (int i=0;i<q;i++) {
        for (int j=0, tmp;j<k;j++) {
            cin >> tmp ;
            s2[tmp-1] = s1[j] ; // 填充新字串
        }
        s1 = s2 ; // 更新字串
        for (int j=0;j<k;j++) {
            S[j] += s2[j] ; // 更新答案字串
        }
    }

    for (int i=0;i<r;i++)
        cout << S[i] << '\n' ; // 輸出多個答案字串

    return 0 ;
}
