class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {
        int x=capacity;
        int step=0;
        int i=0;
        while(i<plants.size()){
            if(x>=plants[i]){
                x-=plants[i];
                i++;
                step++;
            }
            else{
                step+=i*2;
                x=capacity;
            }


        }
        return step;
    }
};