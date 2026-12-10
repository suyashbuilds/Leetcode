class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(auto &v : operations){
            int num = v[0];
            int idx = mp[num];
            nums[idx] = v[1];
            mp[v[1]] = idx;
        }

        return nums;
    }
};