#include <cassert>
#include <iostream>

using namespace std;

namespace SingleList
{
    constexpr int CAP = 100000;
    int e[CAP + 1]{}, ne[CAP + 1]{};
    bool alive[CAP + 1]{};
    int id = 0;  //标记新来结点的存储位置
    int insert_after(int p, int x)
    {
        assert(0 <= p && p <= id && (p == 0 || alive[p]));
        assert(id < CAP);
        int u = ++id;
        e[u] = x;
        ne[u] = ne[p];
        ne[p] = u;
        alive[u] = true;
        return u;
    }
    int push_front(int x)
    {
        return insert_after(0, x);
    }
    void print()
    {

    }

    bool erase_after(int p)
    {
        assert(0 <= p && p <= id && (p == 0 || alive[p]));
        int u = ne[p];
        if (u == 0)
        {
            return false;
        }
        ne[p] = ne[u];
        alive[u] = false;
        return true;
    }
}
using namespace SingleList;

int main()
{
    for (int i = 1;i <= 5;i++)
    {
        push_front(i);
        print();
    }
    return 0;
}
