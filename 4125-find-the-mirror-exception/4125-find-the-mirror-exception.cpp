class Solution {
public:
int rev(int n){
    int reverse=0;
    while(n>0){
        int digit=n%10;
        reverse=reverse*10+digit;
        n/=10;
    }
    return reverse;
}
    int findMirrorException(vector<int>& nums) {
        int ans=-1;
        for(int i=0;i<nums.size();i++){
            bool x=true;
            for(int j=0;j<nums.size();j++){
                if(rev(nums[i])==nums[j]){
                   x=false;

                }
            }
            if(x==true){
                return nums[i];
            }
        }
      return -1;
    }
};