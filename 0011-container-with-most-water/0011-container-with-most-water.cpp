class Solution {
public:
    int maxArea(vector<int>& ht) {

        int l = 0, r = ht.size() - 1;
        int ans = 0;

        while(l < r){

            int water  = min(ht[l], ht[r]) * (r - l);
            ans = max(ans, water);

            if(ht[l] < ht[r]){
                l++;                // always move the shorter !
            }
            else{
                r--;
            }
        }

        return ans;
    }
};