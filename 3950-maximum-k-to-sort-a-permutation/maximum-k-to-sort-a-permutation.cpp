class Solution {
public:
    int sortPermutation(vector<int>& nums) {
        int n = nums.size();
        int check = INT_MAX;
        for(int i = 0; i<n; i++) {
            if (i != nums[i]) {
                check &= nums[i];
            }
        }
        return check == INT_MAX ? 0 : check;
    }
};