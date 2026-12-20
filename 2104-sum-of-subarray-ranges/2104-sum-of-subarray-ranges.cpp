class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        if(nums.size()==1){
            return 0;
        }
        for(int i=0;i<nums.size();i++){
            int j=i;
            int a = nums[i];
            int b = nums[i];
            while(j<nums.size()){
            a=max(a,nums[j]);
            b=min(b,nums[j]);
             sum+=a-b;
                j++;
            }
        }
      return sum;  
    }
};