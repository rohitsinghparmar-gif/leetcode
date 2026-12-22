class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>nums(26,0);
        for(char ch:s){
            nums[ch-'a']++;
        }
        int count=0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<26;i++){
             count+=nums[i];
        }
        int sum=0;
        for(int i=nums.size()-1;i>=26-k;i--){
            sum=sum+nums[i];
        }
        return count-sum;
        
        
    }
};