#include<bits/stdc++.h>
using namespace std;

/*
次小生成樹(Minimum Spanning Tree, MST)

1. 先計算最小生成樹
2. 嘗試加入每個未選中邊 w(i, j)

=> 加入後因多出一邊，(i, j) 必造成循環，可捨去 (i, j) 走訪路徑中最大邊
=> 次小路徑和 = 最小路徑和 + wij - (i, j) 走訪路徑中最大邊
=> sMIN = MIN + w(i, j) - maxE[i][j]
*/

struct node
{
	long long to, w;
	node(long long _to, long long _w)
	{
		to = _to;
		w = _w;
	}
};
long long N, M, a, b, c, pA, pB, parent[1001], cnt, maxE[1001][1001], MIN, sMIN = LLONG_MAX;
vector<node> edge[1001];
tuple<long long, long long, long long, bool> p[499500];
bool use;

int findParent(int i)
{
	parent[i] = (parent[i] == i)? i : findParent(parent[i]);
	return parent[i];
}

// 起始點 root, 目前位置 i, 上一個點 from, 路徑中最大邊 pMax
void dfs(int root, int i, int from, long long pMax)
{
    maxE[root][i] = pMax;
    for(auto j: edge[i])
        if(j.to != from)    // 避免往回走
            dfs(root, j.to, i, max(pMax, j.w));
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> N >> M;
    for(int i = 1; i <= N; ++i)    parent[i] = i;
    for(int i = 0; i < M; ++i)
    {
        cin >> a >> b >> c;
        p[i] = make_tuple(c, a, b, false);
    }

    sort(p, p + M);
    for(int i = 0; i < M && cnt < N-1; ++i)
    {
        tie(c, a, b, use) = p[i];
        pA = findParent(a), pB = findParent(b);
        if(pA != pB)
        {
            p[i] = make_tuple(c, a, b, true);    // 紀錄該邊已使用
            edge[a].push_back(node(b, c));
            edge[b].push_back(node(a, c));

            parent[pA] = pB;
            MIN += c;
            ++cnt;
        }
    }

    if(cnt != N-1)        // 不存在最小 MST
    {
        cout << "-1 -1\n";
        return 0;
    }
    else if(cnt == M)    // 最小 MST 已用去所有邊
    {
        cout << MIN << " -1\n";
        return 0;
    }

    for(int i = 1; i <= N; ++i)    // 以 i 為起點，找出 (i, 非i點) 路徑最大邊
        dfs(i, i, 0, 0);
    for(int i = 0; i < M; ++i)    // 計算所有可能 sMIN
    {
        tie(c, a, b, use) = p[i];
        if(!use)    sMIN = min(sMIN, MIN - maxE[a][b] + c);
    }
    cout << MIN << " " << sMIN << "\n";
}
