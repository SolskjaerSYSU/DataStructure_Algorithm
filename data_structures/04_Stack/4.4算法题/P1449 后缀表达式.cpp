#include <iostream>
#include <stack>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    stack <long long> st;

    long long num = 0;

    for (char c : s)
    {
        if (c >= '0' && c <= '9')
        {

            num = num * 10 + (c - '0');
        }
        else if (c == '.')
        {
            st.push(num);

            // 清零，准备读取下一个数字
            // 如果忘记清零，后续数字会拼接错误
            num = 0;
        }
        else if (c == '@')
        {
            break;
        }
        else  //如果遇到运算符
        {
            //先弹出栈顶数字  注意弹出的是右操作数！
            long long b = st.top();
            st.pop();

            //再弹出下一个栈顶数字 这弹出的才是作操作数
            long long a = st.top();
            st.pop();

            // 根据当前运算符执行不同的运算
            long long result = 0;
            if (c == '+')
            {
                result = a + b;
            }
            else if (c == '-')
            {
                result = a - b;
            }
            else if (c == '/')
            {
                // 注意除法顺序： a / b
                // 整数除法按照 C++ 规则向 0 取整
                // 保证除数部位 0 

                result = a / b;
            }
            else if (c == '*')
            {
                result = a * b;
            }
            // 将刚刚计算出来的结果重新入栈
        //
        // 为什么必须入栈？
        // 因为这个结果可能还要参与后面的运算
            st.push(result);
        }


    }

    cout << st.top() << '\n';

    return 0;
}