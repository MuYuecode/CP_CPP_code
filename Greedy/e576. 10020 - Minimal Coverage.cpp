#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>
#define FF first
#define SS second

P ranges[100005] ; // 題目給定線段

bool cmp1(P a, P b) { // 先比較起點再比較終點
    if (a.FF == b.FF)
        return a.SS < b.SS ; // 由小到大
    return a.FF < b.FF ; // 由小到大
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int m, t ;
    cin >> t ;
    while (t--) { // 共 t 次
        vector<int> rans ; // 答案線段index
        int num = 0, left, right ; ;
        // 題目給 num 個線段、線段左右數值
        cin >> m ;
        while (cin >> left >> right && (left || right)) {
            ranges[num] = {left, right} ;
            num++ ;
        }
        sort(ranges, ranges+num) ; // 自定義排序

        int idx = 0, max_right = 0, nright, nidx ;
        // 目前線段最右邊、階段 2 線段最右邊、階段 2 選出線段的index

        while (max_right < m) { // 階段 1
            bool have = false ;
            nright = 0, nidx = 0 ;
            while (idx < num) { // 階段 2
                if (ranges[idx].FF <= max_right) { // 可連接
                    have = true ;
                    if (ranges[idx].SS > nright) { // 新線段
                        nright = ranges[idx].SS ; // 階段 2 最右邊
                        nidx = idx ; // 紀錄新線段 index
                    }
                }
                else // 無符合條件新線段
                    break ;
                idx++ ;
            }
            if (!have) break ; // 找不到可連接的新線段(無法完全覆蓋)
            else {
                rans.push_back(nidx) ; // 紀錄新線段 index
                max_right = nright ; // 更新目前最右邊
            }
        }

        if (max_right >= m) { // 完全覆蓋 [0,m]
            cout << rans.size() << '\n' ; // 答案數量
            for (int it:rans) {            // 輸出答案線段
                cout << ranges[it].FF << ' ' << ranges[it].SS << '\n' ;
            }
        }
        else
            cout << "0\n" ; // 無法覆蓋
        cout << '\n' ;
    }

    return 0 ;
}
