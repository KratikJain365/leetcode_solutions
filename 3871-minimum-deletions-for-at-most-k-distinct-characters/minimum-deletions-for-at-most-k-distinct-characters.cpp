class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();

        // Step 1: Sort the string
        sort(s.begin(), s.end());

        // Step 2: Count frequencies of distinct characters
        vector<int> freq;

        int count = 1;

        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                count++;
            }
            else {
                freq.push_back(count);
                count = 1;
            }
        }

        // Store frequency of last character
        freq.push_back(count);

        // Step 3: Sort frequencies in ascending order
        sort(freq.begin(), freq.end());

        // Step 4: Calculate minimum deletions
        int distinct = freq.size();
        int deletions = 0;

        int remove = distinct - k;

        for (int i = 0; i < remove; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};