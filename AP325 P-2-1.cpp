#include<bits/stdc++.h>
using namespace std ;

#define N 100010
bool cmp(int a, int b){
    return a > b ;
}
int distinet(int from[], int to[], int n){
    if(n<1) return 0 ;
    vector<int> v(from, from+n) ; // copy from to v
    sort(v.begin(), v.end()) ;
    to[0] = v[0] ;
    int num = 1 ; // to index and the number of b
    for (int i=1; i<n; i++){
        if (v[i] != v[i-1])
            to[num++] = v[i] ;
            // to[num] = v[i] ;
            // num += 1 ;
    }
    return num ;
}

int main(){
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    int a[N], b[N], n, k ;
    cin >> n ;
    for (int i=0; i<n; i++) cin >> a[i] ;
    k = distinet(a,b,n) ;
    cout << k << "\n" ;
    for (int i=0; i<k-1; i++) cout << b[i] << " " ;
    cout << b[k-1] << "\n" ;
    return 0 ;
}
