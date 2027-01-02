class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (isdigit(s[i])) {
                ans.push_back(s[i] - '0');// ye string ki value ko int mai convert krne ke liye
            }
        }
        sort(ans.begin(), ans.end());
        int maxi =-1;
        int smax = -1;
        for(int i=0; i<ans.size(); i++){
            if(ans[i] > maxi){
                smax = maxi;
                maxi = ans[i];
            }
        }
        return smax;

    }
};