class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_map<int,int> r;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int sum=0;
            int k=nums[i];
            while(k>0){
                sum=sum*10+k%10;
                k=k/10;
            }
            nums.push_back(sum);
        }
        for(int i=0;i<nums.size();i++){
            r[nums[i]]++;
        }
        
        return r.size();
    }
};