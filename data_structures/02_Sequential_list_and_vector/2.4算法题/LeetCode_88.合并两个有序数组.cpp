//解法1：利用辅助数组

#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n)
{
    vector<int> tmp(m + n);
    int cur = 0, cur1 = 0;
    int cur2 = 0;
    while (cur1 < m && cur2 < n)
    {
        if (nums1[cur1] <= nums2[cur2])
        {
            tmp[cur++] = nums1[cur1++];
        }
        else
        {
            tmp[cur++] = nums2[cur2++];
        }
    }
    while (cur1 < m)
    {
        tmp[cur++] = nums1[cur1++];
    }
    while (cur2 < n)
    {
        tmp[cur++] = nums2[cur2++];
    }
    for (int i = 0;i < n + m;i++)
    {
        nums1[i] = tmp[i];
    }
}

//解法2：原地合并
//如果正序遍历的话会出现bug，可能会覆盖尚未遍历的元素

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n)
{
    int cur1 = m - 1;
    int cur2 = n - 1;
    int cur = m + n - 1;
    while (cur1 >= 0 && cur2 >= 0)
    {
        if (nums1[cur1] >= nums2[cur2])
        {
            nums1[cur--] = nums1[cur--];
        }
        else
        {
            nums1[cur--] = nums2[cur2--];
        }
    }
    while (cur2 >= 0)
    {
        nums1[cur--] = nums2[cur2--];
    }
}
