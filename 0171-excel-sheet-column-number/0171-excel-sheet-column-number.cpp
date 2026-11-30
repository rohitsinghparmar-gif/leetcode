class Solution {
public:
    int titleToNumber(string s) {
        int count=0;
        int n=s.size();
        for(int i=s.size()-1;i>=0;i--){
            if(i==n-1){
                count=count+(s[i]-'a'+33);
            }
            else if(i==n-2){
                count=count+26*(s[i]-'a'+33);
            }
            else if(i==n-3){
                count=count+676*(s[i]-'a'+33);
            }
            else if(i==n-4){
                count=count+17576*(s[i]-'a'+33);
            }
            else if(i==n-5){
                count=count+456976*(s[i]-'a'+33);
            }
            else if(i==n-6){
                count=count+11881376*(s[i]-'a'+33);
            }
            else{
                 count=count+308915776*(s[i]-'a'+33);
            }
          
           
           
        }
        return count;
        
    }
};