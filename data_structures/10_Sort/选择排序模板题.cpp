#include <iostream>
#include <algorithm>
using namespace std;

const int MAXN = 1005;
int a[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 1;i <= n - 1;i++)
    {
        int min_idx = i; // 擂主：先假设未排序区间首元素 a[i] 最小

        for (int j = i + 1;j <= n;j++)
        {
            if (a[j] < a[min_idx])
            {
                min_idx = j;
            
            }
        }
        // 将本轮找到的最小值交换到位置 i
        if (min_idx != i)
        {
            swap(a[i], a[min_idx]);
        }

    }

    for (int i = 1;i <= n;i++)
    {
        cout << a[i] << (i == n ? "" : " ");
    }
    cout << endl;

    return 0;
}