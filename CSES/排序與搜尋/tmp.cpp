#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> num = {{1,2},{3,4},{5,6}} ;

void put(vector<vector<int>> x) {
    x[0][0] = 99 ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    put(num) ;

    for (int i=0;i<3;i++) {
        for (int j=0;j<2;j++)
            cout << num[i][j] << ' ' ;
        cout << '\n' ;
    }

    return 0;
}
