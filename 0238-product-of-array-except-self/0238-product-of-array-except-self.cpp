class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int count=0;
        int mul=1;
        int mul1=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
            count++;
            }
        }
        if(count>1){
            for(int i=0;i<nums.size();i++){
                nums[i]=0;
            }
            return nums;
        }
        for(int i=0;i<nums.size();i++){
             if(nums[i]!=0){
                mul1=nums[i]*mul1;
            }
            mul=nums[i]*mul;
        }
        if(count==1){
              for(int i=0;i<nums.size();i++){
               if(nums[i]==0){
                nums[i]=mul1;
               }
               else{
                nums[i]=0;
               }
            }
            return nums;
        }
        for(int i=0;i<nums.size();i++){
            nums[i]=mul/nums[i];
        }

      return nums;  
    }
};