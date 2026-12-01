class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        
        priority_queue<int, vector<int>, greater<>> minHeap;

        for(auto num: nums){
            minHeap.push(num);
            if(minHeap.size() > k ){  // view from top to bottom  
                minHeap.pop();
            }
        }

        return minHeap.top();
    }
};