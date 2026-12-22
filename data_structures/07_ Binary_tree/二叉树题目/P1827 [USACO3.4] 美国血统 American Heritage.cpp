#include <iostream>
#include <string>
using namespace std;

string solve(string mid, string pre)
{
    if (mid.empty() || pre.empty())
    {
        return "";
    }
    // 首先找根节点
    char root = pre.front();

    // k 是左子树结点个数
    int k = mid.find(root);

    // 开切！
    string leftMid = mid.substr(0, k);
    string rightMid = mid.substr(k + 1);

    string leftPre = pre.substr(1, k);
    string rightPre = pre.substr(k + 1);

    // 递归求左右子树排列
    string leftPost = solve(leftMid, leftPre);
    string rightPost = solve(rightMid, rightPre);

    // 最后根用 string(1, root) 表示是精髓
    return leftPost + rightPost + string(1, root);

}


int main()
{
    string mid, pre;
    cin >> mid >> pre;
    cout << solve(mid, pre) << endl;

    return 0;
}
