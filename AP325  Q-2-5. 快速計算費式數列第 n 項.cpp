#include<bits/stdc++.h>
using namespace std ;

typedef long long ll ;
int p = 1e9+7 ;
ll matrix[2][2];
ll now[2][2] ;
int low[2][2] = {{1,1},{1,0}} ;

void exp(ll y) {

    if (y<2) {
        return ;
    }
    // y is odd
    if (y & 1) {
        exp(y-1) ;
        for (int i=0;i<2;i++)
            for (int j=0;j<2;j++)
                now[i][j] = 0 ;
        for (int i=0;i<2;i++) {
            for (int j=0;j<2;j++){
                for (int k=0;k<2;k++) {
                    now[i][j] += (matrix[i][k]*low[k][j])%p ;
                }
            }
        }

        for (int i=0;i<2;i++)
            for (int j=0;j<2;j++)
                matrix[i][j] = now[i][j] ;
        return ;
    }
    // y is even
    exp(y/2) ;
    for (int i=0;i<2;i++)
        for (int j=0;j<2;j++)
            now[i][j] = 0 ;
    for (int i=0;i<2;i++) {
        for (int j=0;j<2;j++){
            for (int k=0;k<2;k++) {
                now[i][j] += (matrix[i][k]*matrix[k][j])%p ;
            }
        }
    }
    for (int i=0;i<2;i++)
        for (int j=0;j<2;j++)
            matrix[i][j] = now[i][j] ;
    return ;
}

int main(){
    ll n;
    ll ans=0 ;
    while (cin >> n) {
        if (n==-1) break ;
        matrix[0][0] = 1 ;
        matrix[0][1] = 1 ;
        matrix[1][0] = 1 ;
        matrix[1][1] = 0 ;
        exp(n-1) ;
        cout << matrix[0][0]%p << "\n";
    }
    return 0 ;
}
