// #include <iostream>
// #include <vector>

// using namespace std;

// const int N = 1e5 + 10;
// int n;

// vector<int> edges[N];

// int main()
// {
//     cin >> n;
//     for (int i = 1;i < n;i++)
//     {
//         int a, b;
//         cin >> a >> b;

//         edges[a].push_back(b);
//         edges[b].push_back(a);

//     }

//     return 0;
// }





























// #include <iostream>
// #include <vector>
// #include <queue>


// using namespace std;

// // edges[u] 保存所有与结点 u 直接相连的结点编号。
// //
// // 注意：这是“邻居名单”，其中可能既有孩子，也有父亲。
// // 外层 vector 用结点编号定位；内层 vector 保存该结点的邻居。
// //对于i的孩子，直接edges[i].push_back进去即可

// vector <vector<int>> edges;  //edges 是用来存储每个结点存储孩子信息的容器的容器

// //visited[u] 表示：在这一次遍历中，u受否已经被发现。

// //DFS中，在进入 dfs（u）时标记
// //BFS中，在安排 u 入队时标记
// vector<bool> visited;

// //保存这一次遍历得到的访问顺序
// //这样可以先完成遍历，再同一输出
// vector<int> order;

// //深度优先遍历：处理以 u 为起点、尚未访问的分支。
// //对本题的树来说，从跟开始调用后，每次递归对应处理一科子树
// void dfs(int u)
// {
//     // 先标记当前结点，防止邻居


// }

// int main()
// {



//     return 0;
// }


#include <iostream>
#include <vector>
#include <queue>
#include <cstring>

using namespace std;

const int N = 1e5 + 10;

int n;
vector <int> edges[N];  // 存储图
bool st[N];

void dfs(int u)
{
    cout << u << " ";
    st[u] = true;
    for (auto v : edges[u])
    {
        if (!st[v])
        {
            dfs(v);
        }
    }
}

void bfs(int root)
{
    queue<int> q;
    q.push(root);
    st[root] = true;

    while (q.size())
    {
        auto u = q.front();
        q.pop();
        cout << u << endl;

        for (auto v : edges[u])
        {
            if (!st[v])         // 如果邻居 v 之前从未入过队
            {
                q.push(v);      // 将 v 压入队尾（排在当前层所有结点的后面）
                st[v] = true;   // 必须在入队的同一时刻打上标记！
            }
        }

    }

}


int main()
{
    cin >> n;
    for (int i = 1;i < n;i++)
    {
        int a, b;
        cin >> a >> b;
        edges[a].push_back(b);
        edges[b].push_back(a);

        dfs(1);
        cout << endl;

        memset(st, 0, sizeof st);
        bfs(1);
        cout << endl;

    }

    return 0;
}


