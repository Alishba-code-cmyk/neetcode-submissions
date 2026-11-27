#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int result = nums[0];
        int curr_max = nums[0];
        int curr_min = nums[0];

        for (size_t i = 1; i < nums.size(); ++i) {
            int x = nums[i];
            int temp_max = max({x, curr_max * x, curr_min * x});
            curr_min = min({x, curr_max * x, curr_min * x});
            curr_max = temp_max;

            result = max(result, curr_max);
        }

        return result;
    }
};
