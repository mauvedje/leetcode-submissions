class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string combined1 = "";
        string combined2 = "";

        for(const string& word : word1){
            combined1 += word;
        }

        for(const string& word : word2){
            combined2 += word;
        }

        if(combined1 == combined2){
            return true;
        }
        else{
            return false;
        }

    }
};