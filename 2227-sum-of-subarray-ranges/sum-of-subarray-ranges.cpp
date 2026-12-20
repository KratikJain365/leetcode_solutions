class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans =0;
        for (int i = 0; i < n; i++) {
            long long maxi = nums[i];
            long long mini = nums[i];
            for (int j = i; j < n; j++) {
                maxi = max((long long)nums[j], maxi);
                mini = min((long long)nums[j], mini);
                ans += (maxi - mini);
            }
        }
        return ans;
    }
};