//荷兰国旗问题
//三块 ———— 三指针
//i：遍历数组
//left：0区间的最后一个元素
//right：2区间的第一个元素

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    class Solution
    {
    public:
        void sortColors(vector<int>& nums)
        {
            int left = -1;

            int right = nums.size();

            int i = 0;
            while (i < right)
            {
                if (nums[i] == 0)
                {
                    swap(nums[left + 1], nums[i]);
                    left++;
                    i++;
                }
                else if (nums[i] == 1)
                {
                    i++;
                }
                else
                {
                    swap(nums[right - 1], nums[i]);
                    right--;
                }
            }
        }
    };

    return 0;
}