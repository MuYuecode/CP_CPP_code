#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii A[100005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t ;
    cin >> t ;
    while (t--) {
        int n ;
        cin >> n ;

        for (int i=0;i<n;i++)
            cin >> A[i].SS ;

        for (int i=0;i<n;i++)
            cin >> A[i].FF ;

        sort(A, A+n) ;

        string ans = "yes\n" ;
        LL now = 0 ;
        for (int i=0;i<n;i++) {
            now += A[i].SS ;
            if (now > A[i].FF) {
                ans = "no\n" ;
                break ;
            }
        }

        cout << ans ;
    }
    return 0 ;
}
