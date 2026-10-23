// 有了vector和list的铺垫，栈的使用应该会比较得心应手
#include <iostream>
#include <stack>

using namespace std;

int main()
{
    stack <int> st;

    //先讲 1~10 进栈

    for (int i = 1;i <= 10;i++)
    {
        st.push(i);
    }

    while (st.size())
    {
        cout << st.top() << endl;
        st.pop();
    }

    return 0;
}