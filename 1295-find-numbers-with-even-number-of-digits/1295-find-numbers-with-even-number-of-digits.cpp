class Solution {
public:
    int findNumbers(vector<int>& nums) {
        vector<string> s;
        for(int i=0;i<nums.size();i++){
            s.push_back(to_string(nums[i]));
        }
        int count=0;
           for(int i=0;i<nums.size();i++){
           if(s[i].length()%2==0){
            count++;
           }
        }
        return count;
    }
};