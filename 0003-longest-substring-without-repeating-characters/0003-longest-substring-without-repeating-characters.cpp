class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        vector<int> charFreq(128, 0);
        int maxLen = 0;
        int stringLen = s.size();

        int left = 0;
        for(int right = 0; right < stringLen ; right++){

            charFreq[s[right]]++;

            while(charFreq[s[right]] > 1){
                charFreq[s[left]]--;
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};