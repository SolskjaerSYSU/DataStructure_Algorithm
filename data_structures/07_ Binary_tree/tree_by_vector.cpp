#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

const int N = 1e6 + 10;

int n;
int l[N], r[N];

void preorder(int u)
{
    if (u == 0) return;
    cout << u << ' ';
    preorder(l[u]);
    preorder(r[u]);
}

void inorder(int u)
{
    if (u == 0) return;
    inorder(l[u]);
    cout << u << ' ';
    inorder(r[u]);

}


void postorder(int u)
{
    if (u == 0) return;
    postorder(l[u]);
    postorder(r[u]);
    cout << u << ' ';
}


void bfs(int root)
{
    queue<int> q;
    q.push(root);

    while (q.empty())
    {
        int u = q.front();
        q.pop();
        cout << u << ' ';

        if (l[u] != 0) q.push(l[u]);
        if (r[u] != 0)q.push(r[u]);
    }
}

int get_depth(int u)
{
    if (u == 0) return 0;

    //我的高度 = 左右子树最大的那个 + 1（我自己这一层）
    return max(get_depth(l[u]), get_depth(r[u])) + 1;

}
int main()
{

    cin >> n;
    for (int i = 1;i <= n;i++)
    {
        cin >> l[i] >> r[i];
    }

    preorder(1); cout << endl;
    inorder(1); cout << endl;
    postorder(1); cout << endl;
    bfs(1); cout << endl;
    cout << get_depth(1) << endl;

    return 0;

}
