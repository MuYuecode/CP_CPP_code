#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n, len, num = 1 ;
    bool last_big = false, out = false ;
    string s ;
    vector<int> sbnum ;

    cin >> n >> s ;
    len = s.size() ;

    if (s[0]-'A' < 26)
        last_big = true ;

    for (int i=1;i<len;i++) {
        if (last_big && (s[i]-'A') < 26) {
            num++ ;
        }
        else if (last_big) {
            sbnum.push_back(num) ;
            if (num >= n) out = true ;
            num = 1 ;
            last_big = false ;
        }
        else if (!last_big && (s[i]-'A') > 26) {
            num++ ;
        }
        else {
            sbnum.push_back(num) ;
            if (num >= n) out = true ;
            num = 1 ;
            last_big = true ;
        }
    }
    sbnum.push_back(num) ;
    if (num >= n) out = true ;

    if (!out) {
        cout << 0 ;
        return 0 ;
    }
    int max_num = 0, now_num = 0 ;
    for (int i:sbnum) {
//        cout << i << ' ' ;
        if (i == n) now_num += n ;
        else if (i > n) {
            max_num = max(max_num, now_num+n) ;
            now_num = n ;
        }
        else {
            max_num = max(max_num, now_num) ;
            now_num = 0 ;
        }
    }

    max_num = max_num = max(max_num, now_num) ;
    cout << max_num ;
    return 0 ;
}
