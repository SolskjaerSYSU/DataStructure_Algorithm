// #include <iostream>
// #include <queue>

// using namespace std;

// const int N = 1e5 + 5;

// int q[N];
// int h = 0, t = 0;

// bool empty()
// {
//     return h == t;
// }

// int size()
// {
//     return t - h;
// }

// void push(int x)
// {
//     //先让 t 指向新位置，再写入x。
//     //总入队次数不超过题目的操作数，因此数组容量足够。
//     q[++t] = x;
// }

// bool pop()
// {
//     if (empty()) return false;

//     ++h;
//     return true;
// }

// int main()
// {


//     return 0;
// }

// #include <iostream>
// #include <queue>

// using namespace std;

// int main()
// {
//     queue<int> q;

//     q.push(9);
//     q.push(6);
//     q.push(3);

//     cout << q.front() << '\n';
//     cout << q.back() << '\n';
//     cout << q.size() << endl;

//     while (!q.empty())
//     {
//         int x = q.front();
//         q.pop();
//         cout << x << endl;

//     }

//     cout << '\n';
//     cout << q.empty() << endl;

//     return 0;
// }


#include <iostream>
#include <queue>

using namespace std;
typedef pair <int, int> PII;

int main()
{
    queue<PII> q;

    for (int i = 1;i <= 10;i++)
    {
        q.push({ i,i * 10 });
    }

    while (q.size())
    {
        auto t = q.front();
        q.pop();

        cout << t.first << " " << t.second << endl;
    }

    return 0;
}
