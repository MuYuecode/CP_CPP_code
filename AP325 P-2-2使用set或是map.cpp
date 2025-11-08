#include<bits/stdc++.h>
using namespace std ;
#define N 100010

int main(){
    ios::sync_with_stdio(false) ;
    cin.tie(false) ;
    int a[N], n, k;
    // input
    cin >> n ;
    for (int i=0;i<n;i++)
        cin >> a[i] ;
    // set map
    map<int,int> S ;
    for (int i=0;i<n;i++)
        S[a[i]] = 0 ;
    int r=0;
    for (auto it=S.begin(); it!=S.end(); ++it) {
        it->second = r++;
    }
    for(int i=0;i<n;i++) {
        a[i] = S.find(a[i]) -> second ;
    }
    for (int i=0;i<n-1;i++)
        cout << a[i] << " " ;
    cout << a[n-1] << "\n" ;
    return 0 ;
}
