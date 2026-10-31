#include <iostream>
#include <stack>
#include <vector>
using namespace std;
const int N = 1e5 + 10;

int a[N], b[N];

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        // a：题目规定的入栈顺序
        // b: 我们希望的得到得出栈顺序
        // 使用下标 0~n-1
        vector<int> a(n), b(n);
        for (int i = 0;i < n;i++)
        {
            cin >> a[i];
        }

        for (int i = 0;i < n;i++)
        {
            cin >> b[i];
        }
        //验证
        // j 表示目标出栈序列中 下一个需要被弹出的元素的位置
        // 初始 j = 0， 说明还没有元素成功出栈
        // 现在希望第一个弹出的元素是 b[0]
        int j = 0;

    }


    return 0;
}