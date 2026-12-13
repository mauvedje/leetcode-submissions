class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        
        int arraySize = nums.size();
        int incCount = 0;
        int decCount = 0;
        
        for(int i = 0; i < arraySize - 1; i++){
            
            if(nums[i + 1] >= nums[i]){
                incCount++;
            }

            if(nums[i + 1] <= nums[i]){
                decCount++;
            }

        }
        
        if(incCount == arraySize - 1 || decCount == arraySize - 1){
            return true;
        }
        return false;

    }
};