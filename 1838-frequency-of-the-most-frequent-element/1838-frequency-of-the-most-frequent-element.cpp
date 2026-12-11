class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int left=0;
        int right=0;
        long long currentsum=0;
        int maxfrequency=0;
        while(right<nums.size()){
            currentsum+=nums[right];
            while((long long)nums[right]*(right-left+1)-currentsum>k){
                currentsum-=nums[left];
                left++;
                
            }
            maxfrequency=max(right-left+1,maxfrequency);
            right++;
        }
        return maxfrequency;
        
    }
};