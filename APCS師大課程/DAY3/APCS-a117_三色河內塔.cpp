#include<bits/stdc++.h>
using namespace std ;

int step = 0 ;

void move1(int n, char a, char c) {
    step++ ;
    cout << "ring " << n << " : " << a << " => " << c << '\n' ;
}

void hanoi(char a, char b, char c, int n) {
    if (n>0) {
        hanoi(a,c,b,n-1) ;
        move1(n,a,c) ;
        hanoi(b,a,c,n-1) ;
    }
}

void tri(char a, char b, char c, int n) {
    if (n>0) {
        hanoi(a,c,b,n-1) ;
        move1(n,a,c) ;
        tri(b,c,a,n-2) ;
    }
}

int main() {
    ios::sync_with_stdio(0) ;
    cout.tie(0) ;

    int n ;
    cin >> n ;
    tri('A','B','C',n) ;
    cout << "共需" << step << "個移動" << '\n' ;
    return 0 ;
}
