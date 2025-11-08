#include<bits/stdc++.h>
using namespace std ;

int num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    sort(num, num+n) ;

    int ans = 1 ; // ans 交界處數量(預先 +1)
    for (int i=1;i<n;i++)
        if (num[i] != num[i-1]) // 交界處
            ans++ ;

    cout << ans ;

    return 0 ;
}
