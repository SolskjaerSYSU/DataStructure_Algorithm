#include <iostream>
#include <vector>
#include <list>
#include <queue>

vector <vector<int>> edges;  //edges 是用来存储每个结点存储孩子信息的容器的容器
using namespace std;

int n;

const int N = 1e5 + 10;

// 链式前向星四版斧：
// 创建一个足够大的数组 h，作为所有结点的哨兵位
// 创建两个足够大的数组e 和 ne，一个作为数据域，一个作为指针域
//一个变量 id，标记新来结点存储的位置


int h[N], e[N * 2], ne[N * 2], id;

bool st[N];

void add(int a, int b)
{
    id++;          // 1. 发卡机吐出新卡片，编号为 id
    e[id] = b;     // 2. 在 id 号卡片正面写上邻居结点 b
    ne[id] = h[a]; // 3. 在 id 号卡片背面，写上 a 原来手里抓着的第一张卡片编号 h[a]
    h[a] = id;     // 4. 让 a 松开旧卡片，改抓这张最新的 id 号卡片！
}

void dfs(int u)
{
    cout << u << " ";
    st[u] = true;
    for (int i = h[u];i;i = ne[i])
    {
        // 上面这一步是为了找到第几张卡（就是第 i 张，这样我们才能通过e[i]结点的值赋进v）
        int v = e[i];
        if (!st[v]) dfs(v);
    }

}

void dsf1(int u)
{
    cout << u << " ";
    st[u] = true;
    for (auto v : edges[u])
    {
        if (!st[v]) dsf1(v);
    }
}

void bfs1()
{
    queue<int> q;
    q.push(1);
    st[1] = true;

    while (q.size())
    {
        auto u = q.front();
        q.pop();
        cout << u << " ";
        for (auto v : edges[u])
        {
            if (!st[v])
            {
                q.push(v);
                st[v] = true;
            }
        }
    }
}

void bfs()
{
    queue <int> q;
    q.push(1);
    st[1] = true;

    while (q.size())
    {
        auto u = q.front();
        q.pop();
        cout << u << " ";
        for (int i = h[u];i;i = ne[i])
        {
            auto v = e[i];
            if (!st[v])
            {
                q.push(v);
                st[v] = true;
            }
        }
    }
}

int main()
{


    return 0;
}
