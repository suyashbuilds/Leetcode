class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        
        unordered_set<int> st;
        int ans = 0;

        for(auto& i : nums){
            if(st.find(i) != st.end()){
                ans++;
            }
            else{
                st.insert(i);
            }
        }
        return ans;
    }
};