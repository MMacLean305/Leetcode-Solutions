class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        vector<int> out;
        for(int i = 0; i < nums.size(); i++){
            int displ = target - nums[i];
            if(mp.find(target - displ) != mp.end()){
                out.push_back(i);
                out.push_back(mp.find(target - displ)->second);
            }
            mp[displ] = i;
        }
        return out;
    }
};