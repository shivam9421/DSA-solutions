class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;
        unordered_set<int>st;
        for(int i=0;i<nums.size();i++)st.insert(nums[i]);
        int maxi=1;
        for(auto it:st){
            int x=it;
            if(st.find(x-1)==st.end()){
                int count=1;
                while(st.find(x+1)!=st.end()){
                    count+=1;
                    x=x+1;
                }
                maxi=max(count,maxi);
            }
        }
        return maxi;
    }
};