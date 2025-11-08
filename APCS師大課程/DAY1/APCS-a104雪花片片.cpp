#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int e[105] = {2,3}, t[105] = {2,1}, ans[105] = {2,0};
void bplus(int a[], int b[]) {
    int n = max(a[0],b[0]), tmp = 0 ;
    for (int i=1;i<n;i++) {
        if (i >= a[0]) {
            a[0] ++ ;
            a[i] = 0;
            }
        a[i] += b[i] + tmp ;
        if (a[i] >= 10) {
            a[i] %= 10 ;
            tmp = 1 ;
        }
        else tmp = 0 ;
    }
    if (tmp == 1) {
        int idx = a[0] ;
        a[idx] = tmp ;
        a[0] ++ ;
    }
}
void bmulti(int a[], int times) {
    int n = a[0], tmp = 0 ;
    for (int i=1;i<n;i++) {
        a[i] = a[i]*times + tmp ;
        if (a[i] >= 10) {
            tmp = a[i]/10 ;
            a[i] %= 10 ;
        }
        else tmp = 0 ;
    }
    if (tmp != 0) {
        int idx = a[0] ;
        a[idx] = tmp ;
        a[0] ++ ;
    }
}
int main() {
    int n, i;
    cin >> n ;
    for (i=0;i<n-1;i++){
        bplus(ans,t) ;
        bplus(t,e) ;
        bmulti(e,4) ;
    }
    bplus(ans,t) ;
    for (i=ans[0]-1;i>0;i--) cout << ans[i] ;
    return 0 ;
}
