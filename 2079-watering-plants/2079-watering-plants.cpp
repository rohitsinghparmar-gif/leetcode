class Solution {
public:
    int wateringPlants(vector<int>& plant, int capacity) {
        int step=0;
     
        int current=capacity;
        for(int i=0;i<plant.size();i++){
            if(current>=plant[i]){
                current=current-plant[i];
                step=step+1;
                
            }
            else if(current<plant[i]){
                current=capacity;
                step=step+i+1;
                step=step+i;
                current=current-plant[i];
            }
        }
        return step;
        
    }
};