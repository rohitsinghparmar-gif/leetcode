class Solution {
public:
   bool prime(int n){
    if(n<2){
        return false;
    }
    for(int j=2;j*j<=n;j++){
        if(n%j==0){
            return false;
        }    
        
   }
   return true;
   }
    bool checkPrimeFrequency(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int num:nums){
            mp[num]++;
        }
        for(auto it:mp){
            if(prime(it.second)){
                return true;

            }
        }
        return false;
        
    }
};