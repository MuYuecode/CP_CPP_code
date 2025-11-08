#include <bits/stdc++.h>
using namespace std ;
#define P pair<int,int>
#define FF first
#define SS second

int maps[31][31] ; // 地圖
bool gone[31][31] = {0} ; // 已走過 false 是沒走過， true 是走過

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ; // 加速輸出輸入

    int a, b ;
    int ans[11] = {0} ;
    int mm[4][2] = {{1,0},{-1,0},{0,1},{0,-1}} ; // 上下左右的移動

    cin >> a >> b ;

    for (int i=0;i<a;i++)
        for (int j=0;j<b;j++)
            cin >> maps[i][j] ; // 輸入地圖

    for (int i=0;i<a;i++) {
        for (int j=0;j<b;j++) {
            if (gone[i][j]) continue ; // 已走過就跳過
            int num = 0, now = maps[i][j] ; // num 是目前數字的連續面積, now 是目前數字
            queue<P> q ; // bfs 的 queue
            q.push({i,j}) ; // 推入目前點
            gone[i][j] = true ; // 記得更新

            while (!q.empty()) {
                P tmp = q.front() ; // bfs 中的目前點
                q.pop() ; // 刪除 queue 中的目前點
                num++ ; // 面積 + 1
                for (int k=0;k<4;k++) {
                    int nx = tmp.FF+mm[k][0], ny = tmp.SS+mm[k][1] ; // 新x, 新y
                    if ((nx>=0&&nx<a)&&(ny>=0&&ny<b)&&(!gone[nx][ny])&&(maps[nx][ny]==now)) {
                        gone[nx][ny] = true ; // 提前更新避免重複計算
                        q.push({nx,ny}) ; // 推入新點
                    }
                }
            }
            ans[now] = max(ans[now], num) ; // 判斷目前點的連續面積最大值
        }
    }

    int t ;
    cin >> t ;
    while (t--) {
        int tmp ;
        cin >> tmp ;
        if (ans[tmp] >= 2) cout << ans[tmp] << '\n' ; // 2 以上輸出面積
        else cout << "0\n" ; // 小於 2 輸出 0
    }
    return 0 ;
}
