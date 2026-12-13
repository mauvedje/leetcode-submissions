class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        int arraySize = nums.size();

        for(int i = 0; i < arraySize; i++){
            nums[i] = nums[i] * nums[i];
        }

        sort(nums.begin(), nums.end());
        return nums;
    }
};