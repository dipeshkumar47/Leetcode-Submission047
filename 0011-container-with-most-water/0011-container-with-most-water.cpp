class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int size = height.size();
        int left = 0;
        int right = size -1;
        
        int ans = 0;

        while(left < right){

            int water = min(height[left], height[right]) * (right - left);

            ans = max(ans, water);

            if(height[left] < height[right]){
                left++;
            }
            else if(height[left] > height[right]){
                right--;
            }
            else{
                left++;
            }
        }

        return ans;
    }
};