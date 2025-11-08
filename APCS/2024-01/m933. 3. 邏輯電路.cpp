#include<bits/stdc++.h>
using namespace std ;

struct logic {
    vector<int> from ; // 前方連接哪兩個編號
    vector<int> to ; // 後方連接哪些編號

    // out 輸出(預設 0 所以只要判斷 1)、level 延遲時間
    // type 邏輯閘種類、get 已經有 i 個前方輸出
    int out = 0, level = 0, type = 0, get = 0 ;
};

logic point[53000] ; // 點代表 邏輯閘或輸入出端
int need[5] = {0,2,2,2,1} ; // type 為 i 的邏輯閘需要幾個前方輸出

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int p, q, r, m, x, y, len, ansl = 0 ;
    // x、y 是邏輯閘所需的前方輸出、len 是目前點後面連接幾個點
    // ansl 是目前最大延遲時間

    cin >> p >> q >> r >> m ;

    queue<int> bfs ;

    for (int i=0;i<p;i++) {
        cin >> point[i].out ; // 輸入端的數值
        bfs.push(i) ; // 從輸入段開始往後推
    }

    for (int i=p;i<p+q;i++)
        cin >> point[i].type ; // 邏輯閘的種類

    for (int i=0;i<m;i++) { // 兩端之間連線
        cin >> x >> y ;
        x--, y-- ; // 因為矩陣是從 0 開始
        point[x].to.push_back(y) ;
        point[y].from.push_back(x) ;
    }

    while (!bfs.empty()) { // BFS
        int now = bfs.front() ; // 目前點
        bfs.pop() ;

        if (point[now].type == 1) { // AND 運算
            int idx1 = point[now].from[0], idx2 = point[now].from[1] ;
            x = point[idx1].out, y = point[idx2].out ;
            if (x && y)              // 輸出是 1
                point[now].out = 1 ;
        }
        else if (point[now].type == 2) { // OR 運算
            int idx1 = point[now].from[0], idx2 = point[now].from[1] ;
            x = point[idx1].out, y = point[idx2].out ;
            if (x || y)                   // 輸出是 1
                point[now].out = 1 ;
        }
        else if (point[now].type == 3) { // XOR 運算
            int idx1 = point[now].from[0], idx2 = point[now].from[1] ;
            x = point[idx1].out, y = point[idx2].out ;
            if (x != y)                   // 輸出是 1
                point[now].out = 1 ;
        }
        else if (point[now].type == 4) { // NOT 運算
            int idx1 = point[now].from[0] ;
            x = point[idx1].out ;
            if (x == 0)                   // 輸出是 1
                point[now].out = 1 ;
        }

        len = point[now].to.size() ; // 後方連接多少點
        for (int i=0;i<len;i++) {
            int idx = point[now].to[i] ; // 下一個點的編號
            if (++point[idx].get == need[point[idx].type]) {
                // 如果下一個點符合計算條件
                bfs.push(idx) ; // 新增可以計算的點
                point[idx].level = point[now].level+1 ;
            }
            ansl = max(point[idx].level, ansl) ; // 判斷目前延遲時間
        }
    }
    cout << ansl << '\n' ;

    for (int i=p+q;i<p+q+r;i++) // 輸出端的結果
        cout << point[point[i].from[0]].out << ' ' ;

    return 0 ;
}
