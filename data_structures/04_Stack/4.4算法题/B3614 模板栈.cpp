#include <iostream>
#include <vector>

using namespace std;
using ull = unsigned long long;

const int CAP = 10e6 + 5;
ull stk[CAP];

void push(int x)
{

}

int main()
{
    int t;
    cin >> t;

    for (int i = 0;i < t;i++)
    {
        int n;
        cin >> n;
        // top 表示当前测试数据的操作次数
        // 规定 top = 0 表示空栈 
        int top = 0;

        for (int i = 0;i <= n;i++)
        {
            string op;
            cin >> op;

            if (op == "push")
            {
                ull x;
                cin >> x;

                //先把栈顶位置增加1
                //再把新元素加到栈顶
                stk[++top] = x;
            }
            else if (op == "pop")
            {
                // 先检查栈是否为空
                if (top == 0)
                {
                    cout << "Empty\n";
                }
                else
                {
                    top--;
                }
            }
            else if (op == "query")
            {
                //空栈不能访问栈顶元素
                if (top == 0)
                {
                    cout << "Anguei!\n";
                }
                else
                {
                    cout << stk[top] << '\n';
                }
            }
            else if (op == "size")
            {
                cout << top << '\n';
            }
        }

    }

    return 0;
}