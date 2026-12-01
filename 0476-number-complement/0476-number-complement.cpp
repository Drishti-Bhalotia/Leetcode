class Solution {
public:
    int findComplement(int num) {
        string s = "";
        while(num > 0) {
            int t = num % 2;
            s += (t + '0');
            num = num / 2;
        }
        reverse(s.begin(), s.end());
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '0')
                s[i] = '1';
            else
                s[i] = '0';
        }
        int sum = 0;
        for(int i = 0; i < s.length(); i++) {
            sum = sum * 2 + (s[i] - '0');
        }
        return sum;
    }
};