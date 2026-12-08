class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long curr=0;
        long long sum=0;
        long long mini=INT_MAX;
        for(int i=0;i<nums.size();i++){
            sum=sum+nums[i];
        }
        int index=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            curr=curr+nums[i];
            int left=curr/(i+1);
            int right=0;
            if(i!=n-1){
                  right=(sum-curr)/(n-i-1);

            }
           
            int avg=abs(left-right);

            if(avg<mini){
                mini=avg;
                index=i;
            }
           

        }
    return index;
    }
};