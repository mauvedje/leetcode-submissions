class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int max = 0;
        int arraySize = candies.size();
        for(int i = 0; i < arraySize; i++){
            if(max < candies[i]){

                max = candies[i];

            }
        }

        vector<bool> result;


        for(int i = 0; i < arraySize; i++){
            
            if(candies[i] + extraCandies >= max){
                result.push_back(true);
            }    
            else{
                result.push_back(false);
            }
        }

        return result;
    }
};