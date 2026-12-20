class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans=0;
        for(int i=0;i<chars.size();i++){
            int sum=0;
            for(int j=0;j<word.size();j++){
                if(sum<limits[i]){
                    if(chars[i]==word[j]){
                        sum++;
                    }
                }
            }
            ans=ans+sum;
        }
        return ans;
        
    }
};