#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) { // Fixed ':' to ';'
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {}; // Required fallback return
    }
};

int main() {
    Solution sol; // 1. Create the object
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = sol.twoSum(nums, target); // 2. Call the method using '.'

    cout << "[" << ans[0] << ", " << ans[1] << "]" << endl;
    return 0;
}