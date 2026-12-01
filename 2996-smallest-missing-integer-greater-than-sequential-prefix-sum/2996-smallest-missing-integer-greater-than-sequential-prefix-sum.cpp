class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int hash[10000]={0};
        int sum=0;
        sum+=nums[0];
        for(int i=0;i<nums.size();i++){
             hash[nums[i]]++;
        }
        int i=1;
        while(i<nums.size() && nums[i]==nums[i-1]+1){
            sum+=nums[i];
            i++;
        }
        int j=sum;
        while(hash[j]!=0){
            j++;
        }
      return j;  
    }
};