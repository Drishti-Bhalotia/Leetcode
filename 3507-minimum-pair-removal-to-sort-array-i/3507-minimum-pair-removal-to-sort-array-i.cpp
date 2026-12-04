class Solution {
public:
bool sorted(vector<int>& n){
        for(int i=0;i<n.size()-1;i++){
            if(n[i]>n[i+1])  return false;
        }
        return true;
    }
    int minimumPairRemoval(vector<int>& nums) {
        int j=0;
        while(!sorted(nums)){
            j++;
        int pairsum=INT_MAX;
        int sum=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]+nums[i+1]<pairsum){
                sum=i;
                pairsum=nums[i]+nums[i+1];
            }

        }
        nums[sum]=pairsum;
        nums.erase(nums.begin()+sum+1);
        }
        return j;
        
    }
};