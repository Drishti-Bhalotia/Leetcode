class Solution {
public:
    int minimumRightShifts(vector<int>& nums) {
        vector<int>k=nums;
        sort(k.begin(),k.end());
        int count=0;
        while(k!=nums){
            if(count==nums.size()){
                return -1;
            }
            int r = nums[nums.size()-1];
             for(int i = nums.size()-1; i > 0; i--) {
             nums[i] = nums[i-1];
              }
              nums[0]=r;
            count++;
        }
       return count; 
    }
};