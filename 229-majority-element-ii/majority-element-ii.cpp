class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int bound = nums.size()/3;
        unordered_map<int, int> mpp;
        vector<int> res;
        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]]++;
        }
        for(auto &it : mpp){
            if(it.second > bound) res.push_back(it.first);
        }
        return res;
    }
};