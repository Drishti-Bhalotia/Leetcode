class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a;
        int b;
        sort(nums.begin(),nums.end());
        int i=0;
        int j=nums.size()-1;
        if(abs(nums[i])>abs(nums[j])){
        a=abs(nums[i]);
        i++;
        }
        else if(abs(nums[i])<=abs(nums[j])){
        a=abs(nums[j]);
        j--;
        }
         if(abs(nums[i])>abs(nums[j])){
        b=abs(nums[i]);
        i++;
        }
        else if(abs(nums[i])<=abs(nums[j])){
        b=abs(nums[j]);
        j--;
        }
        return 1LL * 100000*a*b;
    }
};