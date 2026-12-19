class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());
        int out = 0;
        for(int num : seen){
            if(!seen.count(num - 1)){
                int curr = num;
                int length = 1;
                while(seen.count(curr + 1)){
                    curr++;
                    length++;
                }
                if(out < length){
                    out = length;
                }
            }
        }
        return out;
    }
};