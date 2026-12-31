class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()){
            return 0;
        }
        int out = 1;
        int start = 0;
        int end = 1;
        unordered_set<char> seen;
        seen.insert(s[0]);
        while(end < s.size()){
            while(seen.count(s[end])){
                seen.erase(s[start]);
                start++;
            }
            seen.insert(s[end]);
            out = max(out, end - start + 1);
            end++;
        }
        return out;
    }
};