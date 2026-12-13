class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        
        vector<int> odd;
        vector<int> result;
        
        for(int i = 0; i < nums.size();){
            
            if(nums[i] % 2 != 0){
                odd.push_back(nums[i]);
                nums.erase(nums.begin() + i);
            }
            else{
                i++;
            }

            result = nums;
            result.insert(result.end(), odd.begin(), odd.end());

        }

        return result;
    }
};