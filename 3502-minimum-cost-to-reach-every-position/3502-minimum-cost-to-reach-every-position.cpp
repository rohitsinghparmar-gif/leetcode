class Solution {
public:
    vector<int> minCosts(vector<int>& nums) {
        int mini=nums[0];
        for(int i=0;i<nums.size();i++){
            if(nums[i]<mini){
                mini=nums[i];

            }
            nums[i]=mini;
        }
        return nums;
    }
};