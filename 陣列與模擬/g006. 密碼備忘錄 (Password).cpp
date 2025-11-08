#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

// 這題也是解密，但是沒有 APCS 的複雜度高，甚至可以說是很簡單
//

bool cmp(Pii p1, Pii p2) {
    if (p1.SS == p2.SS) // 一樣就照字母順序
        return p1.FF < p2.FF ;
    return p1.SS > p2.SS ; // 照出現次數由大到小
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    vector<Pii> cnt(26) ; // 共 26 個數字
    for (int i=0;i<26;i++)
        cnt[i].FF = i, cnt[i].SS = 0 ;

    string s ;
    cin >> s ;
    int n = s.size() ;

    for (int i=0;i<n;i++)
        cnt[s[i]-'A'].SS++ ;

    sort(cnt.begin(), cnt.end(), cmp) ;

    for (int i=0;i<26;i++) {
        if (!cnt[i].SS)
            break ;
        cout << char(cnt[i].FF+'A') ;
    }

    return 0 ;
}
