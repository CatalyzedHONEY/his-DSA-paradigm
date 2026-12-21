#include <iostream>
#include <vector>
using namespace std;

class Solution{
public:
    int removeDuplicates(vector<int>& nums){
        int k = 0;
        for(int i = 0; i < nums.size(); i++){
            if( k < 1 || nums[i] != nums[k - 1]){
                nums[k] = nums[i];
                k++;
              
            }
        }
        return k;
    }
};
int main() {
    vector<int> nums = {1, 1, 2};
    Solution sol;
    int k = sol.removeDuplicates(nums);

    cout << "k = " << k << endl;
    cout << "Unique elements: ";
    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}