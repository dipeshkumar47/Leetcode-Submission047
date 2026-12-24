class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        
        int insert = -1;
        int left = 0, right = nums.size() - 1;
        
        while(left <= right){

            int mid = left + (right - left) / 2;

            if(nums[mid] >= target){
                insert = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }

        return insert == -1 ? nums.size() : insert;
    }
};