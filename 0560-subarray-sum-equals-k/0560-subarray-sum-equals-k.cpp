class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        unordered_map<int, int> mp{{0, 1}};
        int res = 0;
        int currentSum = 0;

        for(int num: nums){

            currentSum += num;
            res += mp[currentSum - k];
            ++mp[currentSum];
        }
        
        return res;
    }
};
