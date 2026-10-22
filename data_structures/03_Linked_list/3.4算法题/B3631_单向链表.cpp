#include <iostream>
#include <vector>

using namespace std;

const int CAP = 1000005;



int main()
{
    int n[CAP] = {};
    int ne[CAP] = {};
    int q;
    cin >> q;

    vector<int> op(q);
    for (int i = 0;i < q;i++)
    {
        cin >> op[i];
        if (op[i] == 1)
        {
            int x, y;
            cin >> x >> y;
        }
        if (op[i] == 2)
        {

        }
    }

    return 0;
}