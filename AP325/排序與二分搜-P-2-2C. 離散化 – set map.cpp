#include<bits/stdc++.h>
using namespace std ;
#define N 100005
#define SS second

int A[N] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;

    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    map<int, int> mp ;
    for (int i=0;i<n;i++)
        mp[A[i]] = 0 ;

    int r = 0 ;

    for (auto it=mp.begin();it!=mp.end();it++)
        it -> SS = r++ ;

    for (int i=0;i<n;i++)
        A[i] = mp.find(A[i]) -> SS ;

    for (int i=0;i<n;i++)
        cout << A[i] << ' ' ;
    cout << '\n' ;

    return 0 ;
}
