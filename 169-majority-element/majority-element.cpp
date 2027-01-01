class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mpp;
        int res;
        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]]++;
        }
        int maxx = INT_MIN;

        for(auto &it : mpp){
            maxx = max(maxx, it.second);
        }
        for(auto &it : mpp){
            if(maxx == it.second){
                res = it.first;
                break;
            }
        }
        return res;
    }
};