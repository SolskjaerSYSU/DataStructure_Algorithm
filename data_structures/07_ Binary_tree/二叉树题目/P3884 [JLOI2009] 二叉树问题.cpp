#include <iostream>
#include <cstring>
#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

const int N = 110;

int n;
vector<int> edges[N];
int fa[N];  //fa[u]存结点 u 的亲生父亲；根1 的父亲是 0 表示到顶了
bool st[N]; //BFS的访问标记
int up[N]; //存从x往上爬到u走了几步；-1表示x没路过 u

int main()
{
    cin >> n;

    for (int i = 1;i <= n - 1;i++)
    {
        int u, v;
        cin >> u >> v;
        edges[u].push_back(v);
        edges[v].push_back(u);
    }
    // 首先先BFS 拿下深度、宽度和 fa[] 数组
    queue<int> q;
    q.push(1);
    st[1] = true;
    fa[1] = 0;  //根节点没有父亲，把 0 作为爬树终点

    int depth = 0, width = 0;
    while (!q.empty())
    {
        int sz = q.size();
        depth++;
        width = max(width, sz);

        while (sz--)
        {
            int u = q.front();
            q.pop();
            for (int v : edges[u])
            {
                if (!st[v])
                {
                    st[v] = true;
                    fa[v] = u;     //第一次由 u 发现 v，所以 u 必是 v的父亲
                    q.push(v);
                }
            }

        }

    }

    int x, y;
    cin >> x >> y;

    // 把所有格子初始化为 -1 表示“未踩过”
    memset(up, -1, sizeof up);

    int steps = 0;
    for (int u = x;u != 0;u = fa[u])
    {
        up[u] = steps;
        steps++;
    }
    int down = 0;
    while (up[y] == -1)
    {
        y = fa[y];
        down++;
    }

    int dist_xy = up[y] * 2 + down;

    cout << depth << endl;
    cout << width << endl;
    cout << dist_xy << endl;

    return 0;
}