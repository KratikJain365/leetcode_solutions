class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n= nums.size();
        // int ans =0; //BRUTE FORCE //Timecomplexity = O(n^2)  Space complexity = O(1)
        //     int i =0
        //     int temp = nums[i];
        //     for(int j=i+1; j< n; j++){
        //         if(nums[j]== temp){
        //             ans = nums[j];
        //             break;
        //         }
        //     }
        //      i++;
        // return ans;

        // sort(nums.begin(), nums.end());       //BETTER APPROACH  //Timecomplexity= O(n) Space complexity = O(1)
        // for(int i=0; i<n-1; i++){
        //     if(nums[i] == nums[i+1]){
        //         return nums[i];
        //         break;
        //     }
        // }
        // return 0;

        // unordered_set<int> s; // Approach using Hashing , lekin quesiton mai given tha ki solve it without using extra space //Time complexity = O(n) Space Complexity = O(n)
        // for(int val : nums){
        //     if(s.find(val) != s.end()){
        //         return val;
        //     }
        //     s.insert(val );
        // }

        // Slow and  fast pointer approach
        int slow = nums[0];
        int fast = nums[0];

        //cycle detection 

        do{// iska use isiliye kiya gya hai kyuki agar sirf while loop lagaye gya to fisrt point pe hi dono equal ho jayenge aur loop ek bhi baar run nhi hoga
            slow = nums[slow];//+1
            fast = nums[nums[fast]];//+2
        }while(slow != fast);

        //find Duplicate

        slow = nums[0];//slow ko firr se head ki taraf poin t kara denge, matematical concept

        while(slow != fast){
            slow = nums[slow];//+1
            fast = nums[fast];//+1
        }
         
        return fast;
    }
};