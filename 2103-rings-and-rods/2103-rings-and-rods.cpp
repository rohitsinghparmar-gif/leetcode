class Solution {
public:
    int countPoints(string nums) {
        int ans=0;
        vector<int>b(10);
        vector<int>r(10);
        vector<int>g(10);
        for(int i=0;i<nums.size();i=i+2){
            if(nums[i]=='B'){
                int x=nums[i+1]-'0';
                b[x]++;
            }
            else if(nums[i]=='G'){
                int x=nums[i+1]-'0';
                g[x]++;
            }
            else if(nums[i]=='R'){
                int x=nums[i+1]-'0';
                r[x]++;

            }
        }
        for(int i=0;i<10;i++){
            if(b[i]>=1 &&g[i]>=1 && r[i]>=1){
                ans++;
            }
        }
        return ans;
        
    }
};