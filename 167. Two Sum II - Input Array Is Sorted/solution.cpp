class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> out;
        int end_ind = numbers.size() - 1;
        int start_ind = 0;
        while(start_ind < end_ind){
            int sum = numbers[start_ind] + numbers[end_ind];
            if(sum == target){
                out.push_back(start_ind + 1);
                out.push_back(end_ind + 1);
                return out;
            }
            if(sum < target){
                start_ind++;
            }
            else{
                end_ind--;
            }
        }
        return out;
    }
};