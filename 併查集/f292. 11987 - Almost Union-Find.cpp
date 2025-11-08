#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int A[200005], S[200005] ; // A 併查集、S 團體數量、
LL T[200005] ; // T 團體的編號總和(用 long long int)

int find_root(int x) { // 查找團長
    return x == A[x] ? x : A[x] = find_root(A[x]) ;
}

void merge_tree(int x, int y) { // 合併團體
    A[x] = y ; // 合併團體
    S[y] = S[y] + S[x] ; // 更新團體人數
    T[y] += T[x] ; // 更新團體編號
}

int main() {
    ios::sync_with_stdio(0),z cin.tie(0), cout.tie(0) ;

    int n, m, a, p, q ;
    while (cin >> n >> m) {
        for (int i=0;i<=n;i++) { // 初始化
            A[i] = A[i+n] = i+n ; // 建立虛構根(不會被刪除的根)
            S[i] = S[i+n] = 1 ;
            T[i] = T[i+n] = i ;
        }

        for (int i=0;i<m;i++) {
            cin >> a ;
            if (a == 1) { // 合併
                cin >> p >> q ;
                int fp = find_root(p), fq = find_root(q) ;
                if (fp == fq) continue ; // 同團體(跳過合併)
                merge_tree(fp, fq) ; // 合併
            }
            else if (a == 2) { // 去除跟合併
                cin >> p >> q ;
                int fp = find_root(p), fq = find_root(q) ;
                if (fp == fq) continue ; // 同團體(跳過去除)
                A[p] = fq ; // p 進入 q 的團體

                S[fp]--, S[fq]++ ; // 原團體人數-1、q 的團體人數+1

                T[fp] -= p ; // p 的原團體編號 -p
                T[fq] += p ; // q 的團體編號 +p
            }
            else { // 輸出
                cin >> p ;
                int fp = find_root(p) ;
//                cout << "output: " << S[fp] << ' ' << T[fp] << '\n' ;
                cout << S[fp] << ' ' << T[fp] << '\n' ;
            }
        }
    }

    return 0 ;
}
