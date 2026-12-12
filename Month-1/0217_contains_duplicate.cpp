#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == nums[i - 1]){
              return true;
            }
        }
        return false;
    }
};

/*
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int num : nums) {
            if (seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};
*/

int main() {
    Solution sol;
    
    vector<int> nums1 = {1, 2, 3, 1};
    vector<int> nums2 = {1, 2, 3, 4};
    
    cout << boolalpha; // Prints "true" or "false" instead of 1 or 0
    cout << "Test 1 ([1, 2, 3, 1]): " << sol.containsDuplicate(nums1) << endl;
    cout << "Test 2 ([1, 2, 3, 4]): " << sol.containsDuplicate(nums2) << endl;
    
    return 0;
}