#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>
#define FF first
#define SS second

int n, m ;
int maps[52][52] ;

int run(int x, int y, int k) {
    int sum = 0 ;
    for (int nx=x-k;nx<=x+k;nx++) // 正方形上下
        for (int ny=y-k;ny<=y+k;ny++) // 上方形左右
            if (nx>=0 && ny>=0 && nx<n && ny<m) // 在地圖範圍內
                if (abs(nx-x)+abs(ny-y) <= k)
                    sum += maps[nx][ny] ;
    return sum ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int num = 0 ;
    cin >> n >> m ;

    vector<P> anses ;
    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> maps[i][j] ; // 輸入

    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            int sum = run(i,j,maps[i][j]) ; // 計算範圍內總和
            if (sum % 10 == maps[i][j]) { // 符合特殊位置條件
                num++ ;                   // 答案數量+1
                anses.push_back({i,j}) ; // 放入座標
            }
        }
    }

    cout << num << '\n' ;
    for (P it:anses)
        cout << it.FF << ' ' << it.SS << '\n' ;

    return 0 ;
}
