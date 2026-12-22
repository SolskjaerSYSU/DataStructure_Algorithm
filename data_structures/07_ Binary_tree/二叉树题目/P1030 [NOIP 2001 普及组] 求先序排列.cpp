// #include <iostream>
// #include <vector>
// #include <string>

// string in, post;

// void dfs(int l1,int r1,int l2,int r2)
// {
//     if (l1 > r1)
//     {
//         return;
//     }
//     char root = post[r2];
//     cout << root;
//     int p = l1;
//     while (in[p] != root)
//     {
//         p++;
//     }

//     int k = p - l1;

//     dfs(l1, p - 1, l2 + k, r2 - 1);

//     dfs(p + 1, r1, l2 + k, r2 - 1);

// }


// using namespace std;

// int main()
// {
//     cin >> in >> post;
//     int n = in.size();
//     dfs(0, n - 1, 0, n - 1);
//     cout << endl;

//     return 0;
// }

#include <iostream>
#include <string>
using namespace std;

string solve(string mid, string post)
{
    if (mid.empty())
    {
        return "";
    }

    char root = post.back();
    int k = mid.find(root);

    string leftMid = mid.substr(0, k);
    string rightMid = mid.substr(k + 1);

    string leftPost = post.substr(0, k);
    string rightPost = post.substr(k, post.size() - k - 1);


    string leftPre = solve(leftMid, leftPost);
    string rightPre = solve(rightMid, rightPost);

    return string(1, root) + leftPre + rightPre;
}

int main()
{
    string a, b;
    cin >> a >> b;

    cout << solve(a, b) << endl;

    return 0;
}


