class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        int n = nums.size();
        const long long X = 100000;
        sort(nums.begin(), nums.end());

        long long a = nums[0];
        long long b = nums[1];
        long long c = nums[n-2];
        long long d = nums[n-1];

        return max({a*b*X, c*d*X, -a*d*X});
    }
};