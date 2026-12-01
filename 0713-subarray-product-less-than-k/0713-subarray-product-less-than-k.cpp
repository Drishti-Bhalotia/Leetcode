class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count=0;
        for(int i=0;i<nums.size();i++){
        int sum=1;
        int j=i;
        while(j<nums.size()){
            if(sum*nums[j]<k){
                count++;
                sum=sum*nums[j];
                j++;
            }
            else{
                j=nums.size();
            }
        }
        }
        return count;
    }
};