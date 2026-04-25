class Solution {
public:
    bool validAnagram(string s, string t){
        if(s.length() != t.length()) return false;
        unordered_map<char, int> freq;
        for(char ch : s) freq[ch]++;
        for(char ch : t) freq[ch]--;
        
        for(auto p : freq){
            if(p.second != 0){
                return false;
            }
        }
        return true;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> s;
        if(strs.size() == 1){
            vector<string> s1;
            s1.push_back(strs[0]);
            s.push_back(s1);
            return s;
        }

        vector<bool> flag(strs.size() , true);

        for(int i=0 ; i<strs.size() ; i++){
            if(!flag[i]) continue;
            vector<string> s1;
            s1.push_back(strs[i]);
            flag[i] = false;
            for(int j=i+1 ; j<strs.size() ; j++){
                if(flag[j] && validAnagram(strs[i] , strs[j])){
                    s1.push_back(strs[j]);
                    flag[j] = false;
                }
            }
            s.push_back(s1);
        }

        return s;
    }
};
