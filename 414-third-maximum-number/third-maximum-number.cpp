class Solution {
public:
    int thirdMax(vector<int>& nums) {
        vector<int> arr;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for(int i = n-1; i >= 0; i--) {

            if(arr.empty() || arr.back() != nums[i]) {// vector ka last element nums[i] ke equal to nahi.
                arr.push_back(nums[i]);
            }

            if(arr.size() == 3) {
                return arr[2];
            }
        }

        return arr[0];
    }
};