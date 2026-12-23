class Solution {
public:
    int characterReplacement(string s, int k) {
        
        vector<int> charFreq(26, 0);
        int maxFreq = 0;
        int stringLen = s.size();

        int left = 0;
        for(int right = 0; right < stringLen; right++){

            charFreq[s[right] - 'A']++;

            maxFreq = max(maxFreq, charFreq[s[right] - 'A']);

            if(right - left + 1 - maxFreq > k){
                charFreq[s[left] - 'A']--;
                left++;
            }
        }
        return stringLen - left;
    }
};