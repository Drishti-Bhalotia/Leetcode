class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> a;
        for(int i=0;i<s.length();i++){
            a[s[i]]++;
        }
        if(a.size()<=k){
            return 0;
        }
        vector<int>v;
        for(auto it:a){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        int r=v.size()-k;
        int sum=0;
        for(int i=0;i<r;i++){
            sum+=v[i];

        }

      return sum;  
    }
};