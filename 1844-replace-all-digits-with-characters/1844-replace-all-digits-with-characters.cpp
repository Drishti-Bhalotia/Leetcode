class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.length();i=i+2){
            int j=i-1;
            int k=s[i]-'0';
            s[i]=(s[j]+k);

        }
        return s;
        
        
    }
};