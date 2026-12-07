class Solution {
public:
    int trap(vector<int>& height) {
        
        int ans = 0, l = 0, r = height.size() - 1;
        int maxL = height[l], maxR = height[r];

        while(l < r){
            if(maxL < maxR){
                ans += maxL - height[l];
                maxL = max(maxL, height[++l]);
            }
            else{
                ans += maxR - height[r];
                maxR = max(maxR, height[--r]);
            }
        }

        return ans;

    }
};