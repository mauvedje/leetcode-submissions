class Solution {
public:
    int findNumbers(vector<int>& nums) {
        
        int arraySize = nums.size();
        int digitCount;
        int currentNumber;
        int lastdigit;
        int evencount = 0;

        for(int i = 0; i < arraySize; i++){ 
            
            currentNumber = nums[i];
            digitCount = 0;
            
            while(currentNumber > 0){
                lastdigit = currentNumber % 10;
                currentNumber = currentNumber / 10;
                digitCount++;
            }

            if(digitCount % 2 == 0){
                evencount++;
            }
    
        }
        return evencount;
    }

    
};