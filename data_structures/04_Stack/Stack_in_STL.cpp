// // 有了vector和list的铺垫，栈的使用应该会比较得心应手
// #include <iostream>
// #include <stack>

// using namespace std;

// int main()
// {
//     stack <int> st;

//     //先讲 1~10 进栈

//     for (int i = 1;i <= 10;i++)
//     {
//         st.push(i);
//     }

//     while (st.size())
//     {
//         cout << st.top() << endl;
//         st.pop();
//     }

//     return 0;
// }

#include <iostream>
#include <stack>

using namespace std;

using ull = unsigned long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n;
        cin >> n;

        //创建当前测试数据的专属栈
        // ull表示里面的数据类型
        stack <ull> s;

        for (int i = 0;i < n;i++)
        {
            string op;
            cin >> op;
            if (op == "push")
            {
                ull x;
                cin >> x;

                s.push(x);

            }
            else if (op == "pop")
            {
                //empty() 迭代器  返回true——栈为空
                if (s.empty())
                {
                    cout << "Empty\n";
                }
                else
                {
                    s.pop(); //删除栈顶元素
                }
            }
            else if (op == "query")
            {
                if (s.empty())
                {
                    cout << "Anguei!\n";
                }
                else
                {
                    cout << s.top() << '\n';
                }
            }
            else if (op == "size")
            {
                cout << s.size() << '\n';
            }
        }


    }


    return 0;
}