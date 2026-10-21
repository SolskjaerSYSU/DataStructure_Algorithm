#include <iostream>
#include <vector>
using namespace std;

const int N = 30;
typedef pair<int, int>PII;
int n;
vector <int> p[N]; //创建n和放木块的槽

PII find(int x)
{
    for (int i = 0;i < n;i++)
    {
        for (int j = 0;j < p[i].size();j++)
        {
            if (p[i][j] == x)
            {
                return { i,j };
            }
        }
    }
}
void clean(int x, int y)
{
    for (int j = y + 1;j < p[x].size();j++)
    {

    }
}

int main()
{
    cin >> n;
    //初始化
    for (int i = 0;i < n;i++)
    {
        p[i].push_back(i);
    }
    string op1, op2;
    int a, b;
    while (cin >> op1 >> a >> op2 >> b)
    {
        //查找 a 和 b 的位置
        PII pa = find(a);
        int x1 = pa.first, y1 = pa.second;
        PII pb = find(b);
        int x2 = pb.first, y2 = pb.second;

        if (op1 == "move") //把a上方归为
        {
            clean(x2, y2);
        }
        move(x1, y1, x2);


    }
    //实现打印操作



    return 0;
}