class FreqStack {
public:
    unordered_map<int, stack<int>>um;
    unordered_map<int, int>freqMap;
    FreqStack() {
        
    }
    
    void push(int val) {
        freqMap[val]++;
        um[freqMap[val]].push(val);
    }
    
    int pop() {
        int freq = um.size();
        int val = um[freq].top();
        um[freq].pop();
        freqMap[val]--;
        if(um[freq].empty()){
            um.erase(freq);
        }
        return val;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */