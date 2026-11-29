class Solution {
public:
    string sortVowels(string s) {
        string k;
        for(int i=0;i<s.length();i++){
            if(s[i]=='a' ||s[i]=='e'||s[i]=='i' ||s[i]=='o'||s[i]=='u' ||s[i]=='A'||s[i]=='E' ||s[i]=='I'||
            s[i]=='O' ||s[i]=='U'){
                k.push_back(s[i]);
            }
        }
        sort(k.begin(),k.end());
        int j=0;
         for(int i=0;i<s.length();i++){
            if(s[i]=='a' ||s[i]=='e'||s[i]=='i' ||s[i]=='o'||s[i]=='u' ||s[i]=='A'||s[i]=='E' ||s[i]=='I'||
            s[i]=='O' ||s[i]=='U'){
                s[i]=k[j];
                j++;
            }
        }
        return s;
    }
};