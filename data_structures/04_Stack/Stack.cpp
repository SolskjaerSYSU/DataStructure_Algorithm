#include <iostream>

using namespace std;
const int N = 1e5 + 10;

//创建栈
int stk[N], n;

//进栈 - 本质是顺序表里的尾插
void push(int x)
{
    stk[++n] = x;
}

// 出栈 - 顺序表的尾删
void pop()
{
    n--;
}

//查询栈顶元素
int top()
{
    return stk[n];
}

//判断栈是否为空
bool empty()
{
    return n == 0;

}

//查询有效元素的个数
int size()
{
    return n;
}

int main()
{
    for (int i = 1;i <= 10;i++)
    {
        push(i);
    }

    //当栈顶不为空的时候
    while (!empty()) //
    {
        cout << top() << endl;
        pop();
    }

    return 0;
}

