class Solution {
public:
    double angleClock(int hour, int minutes) {
        double h=(hour%12)*30+minutes*0.5;
        double m=(minutes%60)*6;
        double s=abs(h-m);
        return min(s, 360-s);
        
    }
};