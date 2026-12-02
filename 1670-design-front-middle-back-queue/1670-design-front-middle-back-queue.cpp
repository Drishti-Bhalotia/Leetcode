class FrontMiddleBackQueue {
public:
vector<int> k;
    FrontMiddleBackQueue() {
        
    }
    
    void pushFront(int val) {
        if(k.size()==0){
          k.push_back(val);
        }
        else{
            k.insert(k.begin(), val);
        }
        
    }
    
    void pushMiddle(int val) {
           if(k.size()==0){
          k.push_back(val);
        }
        else{
               int s=k.size()/2;
               k.insert(k.begin()+s,val);
        }

        
    }
    
    void pushBack(int val) {
           if(k.size()==0){
           k.push_back(val);
        }
         else{
            k.push_back(val);
        }
        
    }
    
    int popFront() {
           if(k.size()==0){
              return -1;
        }
        else{
             int a=k[0];
            k.erase(k.begin()+0);
              return a;
        }
      return -1;
    }
    
    int popMiddle() {
         if(k.size()==0){
             return -1;
        }
        else{
            int s=(k.size()-1)/2;
            int a=k[s];
            k.erase(k.begin()+s);
             return a;
        }
         return -1;
    }
    
    int popBack() {
         if(k.size()==0){
            return -1;
        }
        else{
            int s=k.size()-1;
            int a=k[s];
            k.erase(k.begin()+s);
             return a;
        }
        
      return -1;  
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */