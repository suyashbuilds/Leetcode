class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n = nums.size();

        long long sum = 0;
        for(int x : nums){
            sum += x; 
        }

        long long left = 0;
        long long right = 0;

        int ans = INT_MAX;
        int idx = -1;

        for(int i=0; i<n; i++){

            left += nums[i];
            right = sum - left;

            int n1 = i+1;
            int n2 = n - n1;

            long long left_avg = left/n1;
            long long right_avg = (i == n-1) ? 0 : right / n2;

            int diff = abs(left_avg - right_avg);

            if(ans > diff){
                ans = diff;
                idx = i;
            }
        }
        return idx;
    }
};