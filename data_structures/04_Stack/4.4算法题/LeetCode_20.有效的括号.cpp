#include <string>
#include <iostream>
#include <stack>
using namespace std;


class Solution
{
public:
    bool isValid(string s)
    {

        stack<char> st;
        for (auto ch : s)
        {
            if (ch == '[' || ch == '(' || ch == '{')
            {
                st.push(ch);
            }
        }
    }
};