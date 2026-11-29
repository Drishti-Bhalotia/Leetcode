class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int>a1;
        vector<int>a2;
        a1.push_back(nums[0]);
        a2.push_back(nums[1]);
        for(int i=2;i<nums.size();i++){
        if(a1[a1.size()-1]>a2[a2.size()-1]){
            a1.push_back(nums[i]);
        }
        else(a2.push_back(nums[i]));
        }
        int i=0;
        int j=0;
        while(i<a1.size()){
            nums[j]=a1[i];
            i++;
            j++;
        }
        i=0;
        while(i<a2.size()){
            nums[j]=a2[i];
            i++;
            j++;
        }
        return nums;
    }
};