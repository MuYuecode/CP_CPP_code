#include<bits/stdc++.h>
using namespace std ;

int A[31] ;
int n, m ;
bool have = false ;

void rec(string s, int cnt, int sum) {
    int nsum = sum + A[cnt] ;   // 選了之後的總和
    string ns = s + to_string(A[cnt]) + " " ;
    if (nsum == m) { // 剛好達到了標準
        cout << ns << '\n' ;  // 輸出答案
        have = true ;
        return ;
    }
    else if (nsum > m || cnt+1 == n) // 超過範圍或是數字上限
        return ;
    else if (nsum < m) {
        rec(ns, cnt+1, nsum) ; // 選了目前數字但還沒到上限
    }
    rec(s, cnt+1, sum) ;      // 未選
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    sort(A,A+n) ;

    for (int i=0;i<n;i++) {
        string s = to_string(A[i]) + " " ;
        rec(s, i+1, A[i]) ;
    }

    if (!have)
        cout << -1 ;

    return 0 ;
}
