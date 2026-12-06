class Solution {
public:
    int longestPalindrome(string s) {
         int hash[128]={0};
  

        for(int i=0;i<s.length();i++){
            hash[s[i]]++;
        }
        int count=0;
        for(int i=0;i<128;i++){
            if(hash[i]%2==0){
                count=count+hash[i];
            }
        }
           for(int i=0;i<128;i++){
            if(hash[i]%2!=0 && hash[i]!=1){
                count=count+hash[i]-1;
            }
        }
         for(int i=0;i<128;i++){
            if(hash[i]%2!=0 ){
                count=count+1;
                return count;
            }
        }
        return count;
    }
};