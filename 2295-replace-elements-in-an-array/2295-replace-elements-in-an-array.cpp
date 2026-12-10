class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++)mpp[nums[i]] = i;
        for(int j=0;j<operations.size();j++){
            if(mpp.find(operations[j][0])!=mpp.end()){
                nums[mpp[operations[j][0]]]=operations[j][1];
                int pos=mpp[operations[j][0]];
                mpp.erase(operations[j][0]);
                mpp[operations[j][1]]=pos;
            }
        }
        return nums;
    }
};