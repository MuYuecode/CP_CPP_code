#include<bits/stdc++.h>
using namespace std ;

int num_c[1005] = {1} ;
int num_m[1005] = {1} ;
int c[1005] ;
int m[1005] ;

int main(){
    int n;
    cin >> n ;
    for (int i=0;i<n;i++) cin >> c[i] ;
    for (int i=0;i<n;i++) cin >> m[i] ;

    for (int i=0;i<n;i++) {
        if (c[i]>m[i]) num_c[num_c[0]++] = i+1 ;
        else num_m[num_m[0]++] = i+1 ;
    }
    if (num_c[0] == 1) cout << -1 << "\n" ;
    else {
        for (int i=1;i<num_c[0]-1;i++) cout << num_c[i] << " " ;
        cout << num_c[num_c[0]-1] << "\n" ;
    }
    if (num_m[0] == 1) cout << -1 << "\n" ;
    else {
    for (int i=1;i<num_m[0]-1;i++) cout << num_m[i] << " " ;
    cout << num_m[num_m[0]-1] << "\n" ;
    }
    return 0 ;
}
