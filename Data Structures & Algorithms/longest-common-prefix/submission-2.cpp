class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string word = "";
        string prev;
        if(strs.size() == 1) return strs[0];
        for(int i=0; i<strs[0].size();i++){
            word+=strs[0][i];
            bool flag = false;
            for(int j=1; j<strs.size(); j++){
                flag = false;
                if(word[i] == strs[j][i]) flag = true;
                if(flag == false) return prev; 
            }
            // if(flag == false) return prev;
            if(flag) prev = word;
        }
        return prev;
    }
};