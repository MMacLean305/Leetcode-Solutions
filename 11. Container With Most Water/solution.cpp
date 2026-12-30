class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> out;
        sort(nums.begin(), nums.end());
        int start = 0; 
        int end = nums.size() - 1;
        while(start < end){
            int startNum = nums[start];
            int endNum = nums[end];
            for(int i = start + 1; i < end; i++){
                if(startNum + endNum + nums[i] == 0){
                    vector<int> v1;
                    v1.push_back(startNum);
                    v1.push_back(nums[i]);
                    v1.push_back(endNum);
                    out.push_back(v1);
                }
            }
            start++;
            end--;
        }
        return out;
    }
};