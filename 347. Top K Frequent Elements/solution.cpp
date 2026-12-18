class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> out;
        if(nums.size() < k){
            for(int i = 0; i < nums.size(); i++){
                out.push_back(nums[i]);
            }
        }
        priority_queue<pair<int, int>> pq;
        unordered_map<int, int> frq;
        for(int i = 0; i < nums.size(); i++){
            frq[nums[i]]++;
        }
        unordered_map<int, int>::iterator itr;
        
        for(itr = frq.begin(); itr != frq.end(); itr++){
            pair<int, int> pr = {itr->second, itr->first};
            pq.push(pr);
        }
        for(int i = 0; i < k; i++){
            out.push_back(pq.top().second);
            pq.pop();
        }
        return out;
    }
};