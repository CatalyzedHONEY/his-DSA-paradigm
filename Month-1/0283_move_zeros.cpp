#include <iostream>
#include <vector>
// #include <algorithm> // for std::swap

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int k = 0; // Next slot for a non-zero element
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                int temp = nums[k];
                nums[k] = nums[i];
                nums[i] = temp;
                k++;
            }
        }
    }
};

int main() {
    vector<int> nums = {0, 1, 0, 3, 12};
    Solution sol;
    sol.moveZeroes(nums);

    cout << "Output: ";
    for (int x : nums) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}