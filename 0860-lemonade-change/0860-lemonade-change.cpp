class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int hash[3]={0};
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                hash[0]++;
            }
            else if(bills[i]==10 && hash[0]==0){
               return false;
            }
             else if(bills[i]==10){
               hash[0]--;
               hash[1]++;
            }
             else if(bills[i]==20 && ((hash[1]==0 && hash[0]<3) || (hash[1]>0 && hash[0]==0))){
              return false;
            }
             else if(bills[i]==20 && hash[1]==0 && hash[0]>=3){
              hash[0]--;
              hash[0]--;
              hash[0]--;
            }
              else if(bills[i]==20 && hash[1]>0 && hash[0]>0){
              hash[1]--;
              hash[0]--;
            }
        }
       return true; 
    }
};