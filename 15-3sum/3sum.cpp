class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        // vector<vector<int>> ans; //TLE //BruteForce 

        // set<vector<int>> s; //set for storing unique triplets, not using Unordered_set because sorting is not supported directly in unordered_set, meanwhile we can do so in set.
        // for(int i= 0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         for(int k= j+1;k<n;k++){
        //                 if((nums[i] +nums[j]+ nums[k])== 0){
        //                     vector<int> triplet = {nums[i],  nums[j], nums[k]};
        //                     sort(triplet.begin(), triplet.end());
        //                     if(s.find(triplet) == s.end()){
        //                         s.insert(triplet);
        //                         ans.push_back(triplet);
        //                     }
        //                 }
        //             }
        //         }
        //     }


        //2nd approach //Hashing //TLE
        // set<vector<int>> uniqueTriplets;
        // for(int i=0; i< n; i++){
        //     set<int> s;
        //     int a = nums[i];
        //     for(int j=i+1; j<n; j++){
        //         int b = nums[j];
        //         int third = -(a + b);
        //         if(s.find(third) != s.end()){
        //             vector<int> triplet = {nums[i],  nums[j], third};
        //                     sort(triplet.begin(), triplet.end());
        //                         uniqueTriplets.insert(triplet);
        //         }
        //         s.insert(nums[j]);
        //     }
        // }
        // vector<vector<int>> ans(uniqueTriplets.begin(), uniqueTriplets.end());


        //3rd approach, optimal., using two pointer(special cases dekh lena)
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for(int i=0; i<n; i++){
            if(i>0  && nums[i] == nums[i-1]){continue;} //agar i aur i-1 ki value same hogi to triplet repeat hoga, isiliye seeche next iteration pr aa jayenge
            int j = i+1; 
            int k = n-1;
            while(j<k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum<0){
                    j++;
                }
                else if(sum>0){
                    k--;
                }
                else{// sum is 0, and we have our triplet and we have to insert it into our ans
                ans.push_back({nums[i], nums[j], nums[k]});
                j++; k--;
                // Skip duplicates for j
                    while(j < k && nums[j] == nums[j-1]) {
                        j++;
                    }

                    // Skip duplicates for k
                    while(j < k && nums[k] == nums[k+1]) {
                        k--;
                    }
                }
            }
        }


        return ans;
    }
};