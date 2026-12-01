class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
       int hash[10000]={0};
       vector<int>ans;
       for(int i=0;i<nums2.size();i++){
        hash[nums2[i]]=i;
       }
       for(int i=0;i<nums1.size();i++){
        int j=hash[nums1[i]];
        while(j<nums2.size() && nums2[j]<=nums1[i]){
            j++;
        }
        if(j<nums2.size()){
            ans.push_back(nums2[j]);
        }
        else{
            ans.push_back(-1);
        }
       }

        return ans;
    }
};