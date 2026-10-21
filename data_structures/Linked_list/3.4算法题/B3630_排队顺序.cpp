#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> e(n + 1);
    vector<int> ne(n + 1);

    for (int i = 1;i <= n;i++)
    {
        cin >> ne[i];
    }
    int h;
    cin >> h;
    int now = h;
    while (now != 0)
    {
        cout << now << ' ';
        now = ne[now];
    }
    cout << endl;

    return 0;
}