class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
      vector<int>s;
      int n=nums.size();
      vector<int> h1(n+1, 0);
      for(int i=0;i<n;i++){
        h1[nums[i]]++;
      }
    for(int i=1;i<n+1;i++){
        if(h1[i]==0){
            s.push_back(i);
        }
      }
      return s;
    }
};