class Solution {
public:
  void merge(vector<int>& nums,int l,int m,int h){
            int i=l;
            int j=m+1;
            vector<int>temp;
            while(i<m+1 && j<=h){
                if(nums[j]>nums[i]){
                    temp.push_back(nums[i]);
                    i++;
                }
                else{
                    temp.push_back(nums[j]);
                    j++;
                }
            }
            while(i<=m){
                temp.push_back(nums[i]);
                i++;
            }
            while(j<=h){
                temp.push_back(nums[j]);
                j++;
            }
            for(int k = l; k <= h; k++) {
            nums[k] = temp[k-l];
        }
        }
        void mergesort(vector<int>& nums,int l,int h){
            if(l >= h)
           return;
            int m=l+(h-l)/2;
            mergesort(nums,l,m);
             mergesort(nums,m+1,h);
             merge(nums,l,m,h);
            
        }
    vector<int> sortArray(vector<int>& nums) {
        int l=0;
        int h=nums.size()-1;
        mergesort(nums,l,h);
        return nums;
    }
};