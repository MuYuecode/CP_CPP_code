#include<bits/stdc++.h>
using namespace std ;

int A[10050], ps[10050] ; // A °}¦C¡B«eºó©M

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, k, best, sum ;
    cin >> n >> k ;

    for (int i=1;i<=n;i++)
        cin >> A[i] ;

    // O(n^3)
    best = k ;
    for (int i=1;i<=n;i++) {
        for (int j=i;j<=n;j++) {
            sum = 0 ;
            for (int r=i;r<=j;r++)
                sum += A[r] ;
            if (sum <= k && (k-sum) < best)
                best = k-sum ;
        }
    }

    cout << "for loop O(n^3): " << best << '\n' ;

    // O(n^2)
    best = k ;
    for (int i=1;i<=n;i++) {
        sum = 0 ;
        for (int j=i;j<=n;j++) {
            sum += A[j] ;
            if (sum <= k && (k-sum) < best)
                best = k-sum ;
        }
    }

    cout << "for loop O(n^2): " << best << '\n' ;

    // O(n^2) for loop prefix sum
    ps[0] = 0, best = k ;
    for (int i=1;i<=n;i++)
        ps[i] = ps[i-1] + A[i] ;

    for (int i=1;i<=n;i++) {
        for (int j=i;j<=n;j++) {
            int sum = ps[j] - ps[i-1] ;
            if (sum <= k && (k-sum) < best)
                best = k-sum ;
        }
    }

    cout << "prefix sum O(n^2): " << best << '\n' ;

    return 0 ;
}
