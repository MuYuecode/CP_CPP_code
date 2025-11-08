#include<bits/stdc++.h>
using namespace std ;

int A[100010] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    sort(A, A+n) ;
    A[n] = A[n-1] + 1 ;

    vector<int> ans ;

    for (int i=1;i<=n;i++)
        if (A[i] != A[i-1])
            ans.push_back(A[i-1]) ;

//    if (A[n-1] != A[n-2]) // 如果不用 14 行解決最後一位
//        ans.push_back(A[n-1]) ; // 這裡 + 18 行(i<n) 也可以

    cout << ans.size() << '\n' ;
    for (int s:ans)
        cout << s << ' ' ;
    cout << '\n' ;

    return 0 ;
}
