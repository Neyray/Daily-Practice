// 最大子数组和

#include <iostream>
#include <vector>
using namespace std;

// 如果前面的累计和大于 0，就保留，因为它能增加后续子数组的和
// 如果前面的累计和小于 0，就舍弃，从当前元素重新开始
int maxSubArray(vector<int>& nums) {
    int cur = nums[0];
    int ans = nums[0];

    for (int i = 1; i < nums.size(); ++i) {
        cur = max(nums[i], cur + nums[i]);
        ans = max(ans, cur);
    }

    return ans;
}