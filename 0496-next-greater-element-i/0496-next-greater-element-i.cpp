class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
unordered_map<int,int> x;

        stack<int> st;
        for(int i=0;i<nums2.size();i++){
            while(!st.empty() && nums2[i]>st.top()){
                x[st.top()]=nums2[i];
                st.pop();
            }
            st.push(nums2[i]);
        }
        while(!st.empty()){
            x[st.top()]=-1;
            st.pop();
        }
        for(int i=0;i<nums1.size();i++){
            int k=nums1[i];
            nums1[i]=x[k];
        }
        return nums1;
    }
};