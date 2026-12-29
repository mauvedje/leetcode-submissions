class Solution {
public:
    bool checkIfPangram(string sentence) {
        int freq[26] = {0};
        int lfc = 0;

        for(char c : sentence){
            freq[c - 'a']++;
        }

        for(int i = 0; i < 26; i++){
            if(freq[i] != 0){
                lfc++;
            }
            else{
                lfc--;
            }
        }

        return lfc == 26;

    }
};