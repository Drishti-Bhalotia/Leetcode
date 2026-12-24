class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int>ans;
        while(k>0){
            ans.push_back(k%10);
            k=k/10;
        }
        reverse(ans.begin(),ans.end());
      int i=num.size()-1;
      int j=ans.size()-1;
      vector<int>an;
      int carry=0;
      while(j>=0 || i>=0){
        if(j>=0 &&i>=0){
            int sum=num[i]+ans[j]+carry;
            an.push_back(sum%10);
            carry=sum/10;
        }
        else if(j<0 &&i>=0){
            int sum=num[i]+carry;
            an.push_back(sum%10);
            carry=sum/10;
        }
          else if(j>=0 &&i<0){
            int sum=ans[j]+carry;
            an.push_back(sum%10);
            carry=sum/10;
        }
        i--;
        j--;
      }
      if(carry>0){
        an.push_back(carry);
      }
       reverse(an.begin(),an.end());
      return an;
    }
};