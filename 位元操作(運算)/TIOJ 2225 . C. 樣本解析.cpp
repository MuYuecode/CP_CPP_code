#include<bits/stdc++.h>
using namespace std ;

string s1, s2 ;
int n, x, s[18], p[5] ;

void turn(string& S, int& x) {
    for (char c: S) {
        x |= (1 << (c-'a')) ;
    }
}

void genALL(int idx, int x1, int x2) {
    if (idx == s1.size()) {
        for (int i=0;i<n;i++) {
            if (x1!=s[i] && !((x1&s[i])==0 || (x1&s[i])==x1 || (x1&s[i])==s[i]))
                return ;
            if (x2!=s[i] && !((x2&s[i])==0 || (x2&s[i])==x2 || (x2&s[i])==s[i]))
                return ;
        }
        p[4]++ ;
    }
    else {
        genALL(idx+1, x1 | (1 << (s1[idx]-'a')), x2) ;
        genALL(idx+1, x1, x2 | (1 << (s1[idx]-'a'))) ;
    }
}

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n ;
    cin >> s1 ;
    turn(s1, x) ;

    for (int i=0;i<n;i++) {
        cin >> s2 ;
        s[i] = 0 ;
        turn(s2, s[i]) ;

        if (x == s[i])               continue ;
        else if ((x & s[i]) == 0)    p[0]++ ;
        else if ((x & s[i]) == x)    p[1]++ ;
        else if ((x & s[i]) == s[i]) p[2]++ ;
        else if ((x & s[i]) != 0)    p[3]++ ;
    }
    genALL(0, 0, 0) ;

    for (int i=0;i<5;i++)
        cout << p[i] << ' ' ;

    return 0 ;
}
