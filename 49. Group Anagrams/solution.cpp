class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> out;
        unordered_map<string, vector<string>> mp;
        for(int i = 0; i < strs.size(); i++){
            string freq(26, 0);
            for(int j = 0; j < strs[i].size(); j++){
                freq[strs[i][j] - 'a']++;
            }
            mp[freq].push_back(strs[i]);
        }
        unordered_map<string, vector<string>>::iterator itr;
        for(itr = mp.begin(); itr != mp.end(); itr++){
            out.push_back(itr->second);
        }
        return out;
    }
};