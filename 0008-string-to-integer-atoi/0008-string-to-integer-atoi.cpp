class Solution {
public:
    int myAtoi(string s) {
        if(s.length()==0){
            return 0;
        } 
        if(s.length()==1 && (s[0]=='+' || s[0]=='-'))
        return 0;
        long long k=0;
        int i=0;
        while(i < s.length() && s[i] == ' '){
            i++;
        }
        if(i==s.length()){
            return 0;
        }
        if(s[i]=='-'){
            i++;
            while(i<s.length()){
                 if(k > INT_MAX)
                    return INT_MIN;
            if(s[i]>='0' && s[i]<='9'){         
            k=k*10+(s[i]-'0');
            }
            else{

               
                return -k;
            }
            i++;
        }
        
                if(k > INT_MAX)
                    return INT_MIN;
        return -k;
        }
             if(s[i]=='+'){
            i++;
            while(i<s.length()){
                  if(k >INT_MAX)
                    return INT_MAX;
            if(s[i]>='0' && s[i]<='9'){         
            k=k*10+(s[i]-'0');
            }
            else{
                
              
                return k;
            }
            i++;
        }
         if(k > INT_MAX)
                    return INT_MAX;
        return k;
        }
        else{
             while(i<s.length()){
                 if(k > INT_MAX)
                    return INT_MAX;
            if(s[i]>='0' && s[i]<='9'){         
            k=k*10+(s[i]-'0');
            }
            else{
                
                return k;
            }
            i++;
        }

        }
         if(k > INT_MAX)
                    return INT_MAX;
        return k;
    }
};