#include<bits/stdc++.h>
using namespace std ;
#define N 100010

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, enemy[N], ours[N] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> enemy[i] ;

    for (int i=0;i<n;i++)
        cin >> ours[i] ;

    sort(enemy, enemy+n) ;
    sort(ours, ours+n) ;

    int win = 0 ;

    for (int i=0, j=0;i<n && j<n;i++)
        if (ours[i] > enemy[j])
            win++, j++ ;

    cout << win << '\n' ;

    return 0 ;
}
