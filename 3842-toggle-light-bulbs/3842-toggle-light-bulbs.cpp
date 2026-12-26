class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>x;
        sort(bulbs.begin(),bulbs.end());
       for(int i=0;i<bulbs.size();i++){
        int count=1;
        while(i+1<bulbs.size() && bulbs[i]==bulbs[i+1]){
            count++;
            i++;
        }
        if(count%2!=0)
        x.push_back(bulbs[i]);
       }
       return x;

        
    }
};