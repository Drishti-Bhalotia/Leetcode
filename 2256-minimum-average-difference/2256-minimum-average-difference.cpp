
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size()==1)
            return 0;

        if(nums.size()==0)
            return 0;

        long long sum=0;
        int k=0;
        long long mini=LLONG_MAX;
        long long sum1=0;
        long long abd=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }

        for(int i=0;i<nums.size();i++){
            sum=sum-nums[i];
            sum1=sum1+nums[i];

            if(i==nums.size()-1)
                abd=abs(sum1/(i+1));
            else
                abd=llabs(sum1/(i+1)-sum/(nums.size()-i-1));

            if(abd<mini){
                mini=abd;
                k=i;
            }
        }
        return k;
    }
};
