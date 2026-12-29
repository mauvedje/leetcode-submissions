class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {

        int freq[2001] = {0};

        for (int x : arr) {
            freq[x + 1000]++;
        }

        unordered_set<int> seen;

        for (int current : freq) {
            if (current == 0) {
                continue; 
            }

            if (seen.count(current)) {
                return false; 
            }else{
                seen.insert(current); 
            }
        }

        return true; 
    }
};