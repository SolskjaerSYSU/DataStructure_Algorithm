#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

const int MAXN = 105;

struct Student
{
    string name; // 姓名
    int y, m, d; // 出生年、月、日
    int id;      // 输入顺序编号（用于处理生日完全相同的情况）
} stu[MAXN];

// 自定义排序规则：返回 true 表示 a 排在 b 前面
bool cmp(const Student& a, const Student& b)
{
    if (a.y != b.y) return a.y < b.y; // 1. 年份小的（出生早）排前面
    if (a.m != b.m) return a.m < b.m; // 2. 月份小的排前面
    if (a.d != b.d) return a.d < b.d; // 3. 日期小的排前面
    return a.id > b.id;               // 4. 生日完全相同，输入靠后的（id大）排前面
}

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> stu[i].name >> stu[i].y >> stu[i].m >> stu[i].d;
        stu[i].id = i; // 记录是第几个输入的
    }

    // 对 stu[1] ~ stu[n] 按 cmp 规则排序
    sort(stu + 1, stu + n + 1, cmp);

    for (int i = 1; i <= n; i++)
    {
        cout << stu[i].name << endl;
    }

    return 0;
}